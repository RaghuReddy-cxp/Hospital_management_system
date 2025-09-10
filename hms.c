#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_BEDS 50  // Total hospital beds

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
    int bedNumber; // 0 means not assigned
};

struct Doctor {
    int id;
    char name[50];
    char specialty[50];
};

struct Bill {
    int patientId;
    float amount;
};

FILE *fpPatients, *fpDoctors, *fpBills;

// ===== PATIENT FUNCTIONS =====
void addPatient() {
    struct Patient p;
    fpPatients = fopen("patients.dat", "ab+");
    if (!fpPatients) { printf("Error opening file!\n"); return; }

    printf("\nEnter patient name: ");
    scanf(" %[^\n]", p.name);
    printf("Enter age: ");
    scanf("%d", &p.age);
    printf("Enter disease: ");
    scanf(" %[^\n]", p.disease);

    // Auto ID
    fseek(fpPatients, 0, SEEK_END);
    p.id = (ftell(fpPatients) / sizeof(struct Patient)) + 1;

    // Assign bed
    printf("Enter bed number (1-%d, 0 for none): ", MAX_BEDS);
    scanf("%d", &p.bedNumber);

    fwrite(&p, sizeof(p), 1, fpPatients);
    fclose(fpPatients);
    printf("Patient added with ID: %d\n", p.id);
}

void listPatients() {
    struct Patient p;
    fpPatients = fopen("patients.dat", "rb");
    if (!fpPatients) { printf("No patient records found.\n"); return; }
    printf("\n--- Patient List ---\n");
    while (fread(&p, sizeof(p), 1, fpPatients)) {
        printf("ID: %d | Name: %s | Age: %d | Disease: %s | Bed: %d\n",
               p.id, p.name, p.age, p.disease, p.bedNumber);
    }
    fclose(fpPatients);
}

void searchPatient() {
    struct Patient p;
    int choice, id;
    char name[50];
    int found = 0;

    printf("\nSearch by:\n1. ID\n2. Name\nEnter choice: ");
    scanf("%d", &choice);

    fpPatients = fopen("patients.dat", "rb");
    if (!fpPatients) { printf("No patient records found.\n"); return; }

    if (choice == 1) {
        printf("Enter patient ID: ");
        scanf("%d", &id);
        while (fread(&p, sizeof(p), 1, fpPatients)) {
            if (p.id == id) {
                printf("Found: ID: %d | Name: %s | Age: %d | Disease: %s | Bed: %d\n",
                       p.id, p.name, p.age, p.disease, p.bedNumber);
                found = 1; break;
            }
        }
    } else if (choice == 2) {
        printf("Enter patient name: ");
        scanf(" %[^\n]", name);
        while (fread(&p, sizeof(p), 1, fpPatients)) {
            if (strcasecmp(p.name, name) == 0) {
                printf("Found: ID: %d | Name: %s | Age: %d | Disease: %s | Bed: %d\n",
                       p.id, p.name, p.age, p.disease, p.bedNumber);
                found = 1;
            }
        }
    }
    if (!found) printf("Patient not found.\n");
    fclose(fpPatients);
}

// ===== DOCTOR FUNCTIONS =====
void addDoctor() {
    struct Doctor d;
    fpDoctors = fopen("doctors.dat", "ab+");
    if (!fpDoctors) { printf("Error opening file!\n"); return; }
    printf("\nEnter doctor name: ");
    scanf(" %[^\n]", d.name);
    printf("Enter specialty: ");
    scanf(" %[^\n]", d.specialty);

    fseek(fpDoctors, 0, SEEK_END);
    d.id = (ftell(fpDoctors) / sizeof(struct Doctor)) + 1;

    fwrite(&d, sizeof(d), 1, fpDoctors);
    fclose(fpDoctors);
    printf("Doctor added with ID: %d\n", d.id);
}

void listDoctors() {
    struct Doctor d;
    fpDoctors = fopen("doctors.dat", "rb");
    if (!fpDoctors) { printf("No doctor records found.\n"); return; }
    printf("\n--- Doctor List ---\n");
    while (fread(&d, sizeof(d), 1, fpDoctors)) {
        printf("ID: %d | Name: %s | Specialty: %s\n", d.id, d.name, d.specialty);
    }
    fclose(fpDoctors);
}

// ===== BILLING FUNCTIONS =====
void addBill() {
    struct Bill b;
    printf("\nEnter patient ID for billing: ");
    scanf("%d", &b.patientId);
    printf("Enter bill amount: ");
    scanf("%f", &b.amount);

    fpBills = fopen("bills.dat", "ab");
    if (!fpBills) { printf("Error opening file!\n"); return; }
    fwrite(&b, sizeof(b), 1, fpBills);
    fclose(fpBills);
    printf("Bill recorded successfully.\n");
}

void listBills() {
    struct Bill b;
    fpBills = fopen("bills.dat", "rb");
    if (!fpBills) { printf("No billing records found.\n"); return; }
    printf("\n--- Billing Records ---\n");
    while (fread(&b, sizeof(b), 1, fpBills)) {
        printf("Patient ID: %d | Amount: %.2f\n", b.patientId, b.amount);
    }
    fclose(fpBills);
}

// ===== BED AVAILABILITY =====
void checkBeds() {
    struct Patient p;
    int beds[MAX_BEDS+1] = {0}; // Mark used beds
    int used = 0;

    fpPatients = fopen("patients.dat", "rb");
    if (fpPatients) {
        while (fread(&p, sizeof(p), 1, fpPatients)) {
            if (p.bedNumber > 0 && p.bedNumber <= MAX_BEDS) {
                beds[p.bedNumber] = 1;
                used++;
            }
        }
        fclose(fpPatients);
    }

    printf("\nBeds in use: %d/%d\n", used, MAX_BEDS);
    printf("Available beds: ");
    for (int i = 1; i <= MAX_BEDS; i++) {
        if (!beds[i]) printf("%d ", i);
    }
    printf("\n");
}

// ===== MAIN MENU =====
int main() {
    int choice;
    do {
        printf("\n=== Hospital Management System ===\n");
        printf("1. Add Patient\n");
        printf("2. List Patients\n");
        printf("3. Search Patient\n");
        printf("4. Add Doctor\n");
        printf("5. List Doctors\n");
        printf("6. Add Bill\n");
        printf("7. List Bills\n");
        printf("8. Check Bed Availability\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addPatient(); break;
            case 2: listPatients(); break;
            case 3: searchPatient(); break;
            case 4: addDoctor(); break;
            case 5: listDoctors(); break;
            case 6: addBill(); break;
            case 7: listBills(); break;
            case 8: checkBeds(); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 0);
    return 0;
}
