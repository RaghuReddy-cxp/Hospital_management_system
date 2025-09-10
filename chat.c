/* Advanced Hospital Management System in C
   Features: users (login), patients, doctors, appointments, billing
   Files used: users.dat, patients.dat, doctors.dat, appointments.dat, bills.dat
   Compile: gcc -o hospital hospital.c

   Note: This is a single-file example suitable for learning and small deployments.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define USERS_FILE "users.dat"
#define PATIENTS_FILE "patients.dat"
#define DOCTORS_FILE "doctors.dat"
#define APPTS_FILE "appointments.dat"
#define BILLS_FILE "bills.dat"

#define NAME_LEN 100
#define LOGIN_LEN 32
#define PASS_LEN 32

/* --- Data structures --- */
typedef struct {
    int id;            // unique
    char username[LOGIN_LEN];
    char password[PASS_LEN];
    char role[16];     // "admin" or "staff"
} User;

typedef struct {
    int id;            // unique
    char name[NAME_LEN];
    int age;
    char gender[8];
    char address[200];
    char phone[32];
    char disease[200];
} Patient;

typedef struct {
    int id;            // unique
    char name[NAME_LEN];
    char specialty[64];
    char phone[32];
    float fee;         // consultation fee
} Doctor;

typedef struct {
    int id;            // unique
    int patient_id;
    int doctor_id;
    char datetime[64]; // simple string: "YYYY-MM-DD HH:MM"
    char notes[256];
} Appointment;

typedef struct {
    int id;            // unique
    int patient_id;
    int appointment_id; // 0 if not linked
    float amount;
    float paid;
    char status[32];   // "unpaid", "partial", "paid"
    char date[32];     // billing date
} Bill;

/* --- Utility helpers --- */
int get_next_id(const char *filename) {
    FILE *f = fopen(filename, "rb");
    if (!f) return 1;
    int id = 0;
    int tmp;
    // read last record's id by seeking to end and reading backwards if possible
    fseek(f, 0, SEEK_END);
    long filesize = ftell(f);
    if (filesize == 0) { fclose(f); return 1; }

    rewind(f);
    // naive scan to get maximum id
    while (fread(&tmp, sizeof(int), 1, f) == 1) {
        // we read raw ints; this is not robust for mixed record sizes. so we instead
        // choose approach per file in specific functions. For generic fallback, return time-based id
        ;
    }
    fclose(f);
    // fallback to timestamp-based id
    return (int)time(NULL);
}

int file_exists(const char *fname) {
    FILE *f = fopen(fname, "rb");
    if (!f) return 0;
    fclose(f);
    return 1;
}

void press_enter() {
    printf("\nPress Enter to continue...");
    getchar();
}

/* --- User management (simple) --- */
void ensure_default_admin() {
    if (!file_exists(USERS_FILE)) {
        FILE *f = fopen(USERS_FILE, "wb");
        if (!f) { perror("users.dat"); return; }
        User u;
        u.id = 1;
        strncpy(u.username, "admin", LOGIN_LEN);
        strncpy(u.password, "admin", PASS_LEN); // CHANGE in real use!
        strncpy(u.role, "admin", sizeof(u.role));
        fwrite(&u, sizeof(User), 1, f);
        fclose(f);
        printf("Default admin created -> username: admin password: admin\n");
    }
}

int authenticate(User *out_user) {
    char uname[LOGIN_LEN];
    char pwd[PASS_LEN];
    printf("Username: ");
    fgets(uname, sizeof(uname), stdin); uname[strcspn(uname, "\n")] = 0;
    printf("Password: ");
    fgets(pwd, sizeof(pwd), stdin); pwd[strcspn(pwd, "\n")] = 0;

    FILE *f = fopen(USERS_FILE, "rb");
    if (!f) { printf("No users file.\n"); return 0; }
    User u;
    while (fread(&u, sizeof(User), 1, f) == 1) {
        if (strcmp(u.username, uname) == 0 && strcmp(u.password, pwd) == 0) {
            if (out_user) *out_user = u;
            fclose(f);
            return 1;
        }
    }
    fclose(f);
    return 0;
}

void add_user() {
    User u;
    FILE *f = fopen(USERS_FILE, "ab");
    if (!f) { perror("users.dat"); return; }
    printf("New username: "); fgets(u.username, sizeof(u.username), stdin); u.username[strcspn(u.username, "\n")] = 0;
    printf("New password: "); fgets(u.password, sizeof(u.password), stdin); u.password[strcspn(u.password, "\n")] = 0;
    printf("Role (admin/staff): "); fgets(u.role, sizeof(u.role), stdin); u.role[strcspn(u.role, "\n")] = 0;
    u.id = (int)time(NULL);
    fwrite(&u, sizeof(User), 1, f);
    fclose(f);
    printf("User added.\n");
}

void list_users() {
    FILE *f = fopen(USERS_FILE, "rb");
    if (!f) { printf("No users.\n"); return; }
    User u;
    printf("\nUsers:\nID\tUsername\tRole\n");
    while (fread(&u, sizeof(User), 1, f) == 1) {
        printf("%d\t%s\t%s\n", u.id, u.username, u.role);
    }
    fclose(f);
}

/* --- Patients --- */
int add_patient() {
    Patient p;
    FILE *f = fopen(PATIENTS_FILE, "ab");
    if (!f) { perror("patients.dat"); return 0; }
    p.id = (int)time(NULL);
    printf("Patient name: "); fgets(p.name, sizeof(p.name), stdin); p.name[strcspn(p.name, "\n")] = 0;
    printf("Age: "); scanf("%d", &p.age); getchar();
    printf("Gender: "); fgets(p.gender, sizeof(p.gender), stdin); p.gender[strcspn(p.gender, "\n")] = 0;
    printf("Address: "); fgets(p.address, sizeof(p.address), stdin); p.address[strcspn(p.address, "\n")] = 0;
    printf("Phone: "); fgets(p.phone, sizeof(p.phone), stdin); p.phone[strcspn(p.phone, "\n")] = 0;
    printf("Disease/Notes: "); fgets(p.disease, sizeof(p.disease), stdin); p.disease[strcspn(p.disease, "\n")] = 0;
    fwrite(&p, sizeof(Patient), 1, f);
    fclose(f);
    printf("Patient added with ID %d\n", p.id);
    return p.id;
}

void list_patients() {
    FILE *f = fopen(PATIENTS_FILE, "rb");
    if (!f) { printf("No patients.\n"); return; }
    Patient p;
    printf("\nPatients:\nID\tName\tAge\tPhone\n");
    while (fread(&p, sizeof(Patient), 1, f) == 1) {
        printf("%d\t%s\t%d\t%s\n", p.id, p.name, p.age, p.phone);
    }
    fclose(f);
}

Patient *find_patient_by_id(int id) {
    FILE *f = fopen(PATIENTS_FILE, "rb");
    if (!f) return NULL;
    Patient *p = malloc(sizeof(Patient));
    while (fread(p, sizeof(Patient), 1, f) == 1) {
        if (p->id == id) { fclose(f); return p; }
    }
    fclose(f);
    free(p);
    return NULL;
}

void view_patient() {
    int id; printf("Enter patient ID: "); scanf("%d", &id); getchar();
    Patient *p = find_patient_by_id(id);
    if (!p) { printf("Not found.\n"); return; }
    printf("\nID: %d\nName: %s\nAge: %d\nGender: %s\nAddress: %s\nPhone: %s\nNotes: %s\n",
           p->id, p->name, p->age, p->gender, p->address, p->phone, p->disease);
    free(p);
}

/* --- Doctors --- */
int add_doctor() {
    Doctor d;
    FILE *f = fopen(DOCTORS_FILE, "ab");
    if (!f) { perror("doctors.dat"); return 0; }
    d.id = (int)time(NULL);
    printf("Doctor name: "); fgets(d.name, sizeof(d.name), stdin); d.name[strcspn(d.name, "\n")] = 0;
    printf("Specialty: "); fgets(d.specialty, sizeof(d.specialty), stdin); d.specialty[strcspn(d.specialty, "\n")] = 0;
    printf("Phone: "); fgets(d.phone, sizeof(d.phone), stdin); d.phone[strcspn(d.phone, "\n")] = 0;
    printf("Consultation fee: "); scanf("%f", &d.fee); getchar();
    fwrite(&d, sizeof(Doctor), 1, f);
    fclose(f);
    printf("Doctor added with ID %d\n", d.id);
    return d.id;
}

void list_doctors() {
    FILE *f = fopen(DOCTORS_FILE, "rb");
    if (!f) { printf("No doctors.\n"); return; }
    Doctor d;
    printf("\nDoctors:\nID\tName\tSpecialty\tFee\n");
    while (fread(&d, sizeof(Doctor), 1, f) == 1) {
        printf("%d\t%s\t%s\t%.2f\n", d.id, d.name, d.specialty, d.fee);
    }
    fclose(f);
}

Doctor *find_doctor_by_id(int id) {
    FILE *f = fopen(DOCTORS_FILE, "rb");
    if (!f) return NULL;
    Doctor *d = malloc(sizeof(Doctor));
    while (fread(d, sizeof(Doctor), 1, f) == 1) {
        if (d->id == id) { fclose(f); return d; }
    }
    fclose(f);
    free(d);
    return NULL;
}

/* --- Appointments --- */
int add_appointment() {
    Appointment a;
    FILE *f = fopen(APPTS_FILE, "ab");
    if (!f) { perror("appointments.dat"); return 0; }
    a.id = (int)time(NULL);
    printf("Patient ID: "); scanf("%d", &a.patient_id); getchar();
    if (!find_patient_by_id(a.patient_id)) { printf("Patient not found.\n"); return 0; }
    printf("Doctor ID: "); scanf("%d", &a.doctor_id); getchar();
    if (!find_doctor_by_id(a.doctor_id)) { printf("Doctor not found.\n"); return 0; }
    printf("Datetime (YYYY-MM-DD HH:MM): "); fgets(a.datetime, sizeof(a.datetime), stdin); a.datetime[strcspn(a.datetime, "\n")] = 0;
    printf("Notes: "); fgets(a.notes, sizeof(a.notes), stdin); a.notes[strcspn(a.notes, "\n")] = 0;
    fwrite(&a, sizeof(Appointment), 1, f);
    fclose(f);
    printf("Appointment added with ID %d\n", a.id);
    return a.id;
}

void list_appointments() {
    FILE *f = fopen(APPTS_FILE, "rb");
    if (!f) { printf("No appointments.\n"); return; }
    Appointment a;
    printf("\nAppointments:\nID\tPatientID\tDoctorID\tDatetime\n");
    while (fread(&a, sizeof(Appointment), 1, f) == 1) {
        printf("%d\t%d\t%d\t%s\n", a.id, a.patient_id, a.doctor_id, a.datetime);
    }
    fclose(f);
}

Appointment *find_appointment_by_id(int id) {
    FILE *f = fopen(APPTS_FILE, "rb");
    if (!f) return NULL;
    Appointment *a = malloc(sizeof(Appointment));
    while (fread(a, sizeof(Appointment), 1, f) == 1) {
        if (a->id == id) { fclose(f); return a; }
    }
    fclose(f);
    free(a);
    return NULL;
}

/* --- Billing --- */
int add_bill_for_appointment(int appointment_id) {
    Appointment *a = find_appointment_by_id(appointment_id);
    if (!a) { printf("Appointment not found.\n"); return 0; }
    Doctor *d = find_doctor_by_id(a->doctor_id);
    if (!d) { free(a); printf("Doctor not found.\n"); return 0; }
    Bill b;
    b.id = (int)time(NULL);
    b.patient_id = a->patient_id;
    b.appointment_id = a->id;
    b.amount = d->fee; // base fee; could be expanded
    b.paid = 0.0f;
    strcpy(b.status, "unpaid");
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    snprintf(b.date, sizeof(b.date), "%04d-%02d-%02d", tm->tm_year+1900, tm->tm_mon+1, tm->tm_mday);
    FILE *f = fopen(BILLS_FILE, "ab");
    if (!f) { perror("bills.dat"); free(a); free(d); return 0; }
    fwrite(&b, sizeof(Bill), 1, f);
    fclose(f);
    free(a); free(d);
    printf("Bill created with ID %d for amount %.2f\n", b.id, b.amount);
    return b.id;
}

void list_bills() {
    FILE *f = fopen(BILLS_FILE, "rb");
    if (!f) { printf("No bills.\n"); return; }
    Bill b;
    printf("\nBills:\nID\tPatientID\tApptID\tAmount\tPaid\tStatus\n");
    while (fread(&b, sizeof(Bill), 1, f) == 1) {
        printf("%d\t%d\t%d\t%.2f\t%.2f\t%s\n", b.id, b.patient_id, b.appointment_id, b.amount, b.paid, b.status);
    }
    fclose(f);
}

Bill *find_bill_by_id(int id) {
    FILE *f = fopen(BILLS_FILE, "rb");
    if (!f) return NULL;
    Bill *b = malloc(sizeof(Bill));
    while (fread(b, sizeof(Bill), 1, f) == 1) {
        if (b->id == id) { fclose(f); return b; }
    }
    fclose(f);
    free(b);
    return NULL;
}

void pay_bill() {
    int id; printf("Enter bill ID: "); scanf("%d", &id); getchar();
    Bill *b = find_bill_by_id(id);
    if (!b) { printf("Bill not found.\n"); return; }
    printf("Bill amount: %.2f, paid: %.2f, status: %s\n", b->amount, b->paid, b->status);
    float amt; printf("Enter amount to pay: "); scanf("%f", &amt); getchar();
    b->paid += amt;
    if (b->paid >= b->amount) strcpy(b->status, "paid");
    else strcpy(b->status, "partial");
    // update record in file
    FILE *f = fopen(BILLS_FILE, "rb+");
    if (!f) { perror("bills.dat"); free(b); return; }
    Bill tmp;
    while (fread(&tmp, sizeof(Bill), 1, f) == 1) {
        if (tmp.id == id) {
            fseek(f, -sizeof(Bill), SEEK_CUR);
            fwrite(b, sizeof(Bill), 1, f);
            break;
        }
    }
    fclose(f);
    printf("Payment recorded. New paid: %.2f, status: %s\n", b->paid, b->status);
    free(b);
}

/* --- Simple delete/update utilities (file replacement) --- */
void delete_record(const char *filename, size_t recsize, int id, size_t id_offset) {
    FILE *f = fopen(filename, "rb");
    if (!f) { printf("File not found.\n"); return; }
    char tmpname[128]; snprintf(tmpname, sizeof(tmpname), "%s.tmp", filename);
    FILE *tmp = fopen(tmpname, "wb");
    if (!tmp) { perror("tmp"); fclose(f); return; }
    char *buffer = malloc(recsize);
    while (fread(buffer, recsize, 1, f) == 1) {
        int curid;
        memcpy(&curid, buffer + id_offset, sizeof(int));
        if (curid == id) continue; // skip
        fwrite(buffer, recsize, 1, tmp);
    }
    free(buffer);
    fclose(f); fclose(tmp);
    remove(filename);
    rename(tmpname, filename);
    printf("Record deleted (if existed).\n");
}

/* --- Menus --- */
void patients_menu() {
    while (1) {
        printf("\n--- Patients Menu ---\n1. Add Patient\n2. List Patients\n3. View Patient\n4. Delete Patient\n5. Back\nChoose: ");
        int ch; scanf("%d", &ch); getchar();
        if (ch == 1) add_patient();
        else if (ch == 2) list_patients();
        else if (ch == 3) view_patient();
        else if (ch == 4)
            { int id; printf("Enter ID to delete: ");
        scanf("%d", &id); getchar();
         delete_record(PATIENTS_FILE, sizeof(Patient), id, offsetof(Patient, id)); }
        else break;
        press_enter();
    }
}

void doctors_menu() {
    while (1) {
        printf("\n--- Doctors Menu ---\n1. Add Doctor\n2. List Doctors\n3. Delete Doctor\n4. Back\nChoose: ");
        int ch; scanf("%d", &ch); getchar();
        if (ch == 1) add_doctor();
        else if (ch == 2) list_doctors();
        else if (ch == 3) { int id; printf("Enter ID to delete: "); scanf("%d", &id); getchar(); delete_record(DOCTORS_FILE, sizeof(Doctor), id, offsetof(Doctor, id)); }
        else break;
        press_enter();
    }
}

void appts_menu() {
    while (1) {
        printf("\n--- Appointments Menu ---\n1. Add Appointment\n2. List Appointments\n3. Create Bill for Appointment\n4. Back\nChoose: ");
        int ch; scanf("%d", &ch); getchar();
        if (ch == 1) add_appointment();
        else if (ch == 2) list_appointments();
        else if (ch == 3) { int id; printf("Enter appointment ID: "); scanf("%d", &id); getchar(); add_bill_for_appointment(id); }
        else break;
        press_enter();
    }
}

void billing_menu() {
    while (1) {
        printf("\n--- Billing Menu ---\n1. List Bills\n2. Pay Bill\n3. Back\nChoose: ");
        int ch; scanf("%d", &ch); getchar();
        if (ch == 1) list_bills();
        else if (ch == 2) pay_bill();
        else break;
        press_enter();
    }
}

void admin_menu() {
    while (1) {
        printf("\n=== Admin Menu ===\n1. Manage Users\n2. Patients\n3. Doctors\n4. Appointments\n5. Billing\n6. Logout\nChoose: ");
        int ch; scanf("%d", &ch); getchar();
        if (ch == 1) {
            printf("\n1. Add user\n2. List users\nChoose: "); int s; scanf("%d", &s); getchar(); if (s==1) add_user(); else list_users();
        }
        else if (ch == 2) patients_menu();
        else if (ch == 3) doctors_menu();
        else if (ch == 4) appts_menu();
        else if (ch == 5) billing_menu();
        else break;
    }
}

void staff_menu() {
    while (1) {
        printf("\n=== Staff Menu ===\n1. Patients\n2. Doctors (list only)\n3. Appointments\n4. Billing\n5. Logout\nChoose: ");
        int ch; scanf("%d", &ch); getchar();
        if (ch == 1) patients_menu();
        else if (ch == 2) list_doctors();
        else if (ch == 3) appts_menu();
        else if (ch == 4) billing_menu();
        else break;
    }
}

int main() {
    ensure_default_admin();
    printf("Welcome to Advanced Hospital Management System\n");
    while (1) {
        printf("\n1. Login\n2. Exit\nChoose: ");
        int ch; scanf("%d", &ch); getchar();
        if (ch == 1) {
            User u;
            if (authenticate(&u)) {
                printf("Login successful. Role: %s\n", u.role);
                if (strcmp(u.role, "admin") == 0) admin_menu();
                else staff_menu();
            } else {
                printf("Invalid credentials.\n");
            }
        } else break;
    }
    printf("Goodbye.\n");
    return 0;
}
