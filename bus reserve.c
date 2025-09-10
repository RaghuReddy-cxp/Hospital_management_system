#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SEAT_CAPACITY 30

struct Passenger {
    int busNo;
    int seatNo;
    char name[50];
};

void reserveSeat();
void showReservations();
void cancelReservation();
void displayMenu();
void saveToFile(struct Passenger p);
void loadReservations();

struct Passenger passengers[100];
int count = 0;

int main() {
    int choice;

    loadReservations();

    while (1) {
        displayMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                reserveSeat();
                break;
            case 2:
                showReservations();
                break;
            case 3:
                cancelReservation();
                break;
            case 4:
                printf("Exiting... Thank you!\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

void displayMenu() {
    printf("\n====== ADVANCED BUS RESERVATION SYSTEM ======\n");
    printf("1. Reserve a Seat\n");
    printf("2. Show All Reservations\n");
    printf("3. Cancel a Reservation\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
}

void reserveSeat() {
    struct Passenger p;
    printf("Enter Bus Number: ");
    scanf("%d", &p.busNo);
    printf("Enter Seat Number (1-%d): ", SEAT_CAPACITY);
    scanf("%d", &p.seatNo);
    getchar(); // Clear buffer
    printf("Enter Passenger Name: ");
    fgets(p.name, sizeof(p.name), stdin);
    p.name[strcspn(p.name, "\n")] = '\0';

    // Check if seat is already reserved
    for (int i = 0; i < count; i++) {
        if (passengers[i].busNo == p.busNo && passengers[i].seatNo == p.seatNo) {
            printf("Sorry! Seat %d on Bus %d is already reserved.\n", p.seatNo, p.busNo);
            return;
        }
    }

    passengers[count++] = p;
    saveToFile(p);

    printf("Seat %d on Bus %d reserved successfully for %s!\n", p.seatNo, p.busNo, p.name);
}

void showReservations() {
    printf("\n===== Current Reservations =====\n");
    if (count == 0) {
        printf("No reservations yet.\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        printf("Bus %d | Seat %d | Name: %s\n", passengers[i].busNo, passengers[i].seatNo, passengers[i].name);
    }
}

void cancelReservation() {
    int busNo, seatNo;
    printf("Enter Bus Number: ");
    scanf("%d", &busNo);
    printf("Enter Seat Number: ");
    scanf("%d", &seatNo);

    int found = 0;
    FILE *fp = fopen("busdata.txt", "w");

    for (int i = 0; i < count; i++) {
        if (passengers[i].busNo == busNo && passengers[i].seatNo == seatNo) {
            found = 1;
            printf("Reservation for %s (Seat %d on Bus %d) is cancelled.\n",
                   passengers[i].name, passengers[i].seatNo, passengers[i].busNo);
            continue;
        }
        fprintf(fp, "%d %d %s\n", passengers[i].busNo, passengers[i].seatNo, passengers[i].name);
    }

    fclose(fp);
    if (found) {
        loadReservations(); // Refresh data
    } else {
        printf("No matching reservation found.\n");
    }
}

void saveToFile(struct Passenger p) {
    FILE *fp = fopen("busdata.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    fprintf(fp, "%d %d %s\n", p.busNo, p.seatNo, p.name);
    fclose(fp);
}

void loadReservations() {
    FILE *fp = fopen("busdata.txt", "r");
    if (fp == NULL) {
        return;
    }

    count = 0;
    while (fscanf(fp, "%d %d %[^\n]", &passengers[count].busNo, &passengers[count].seatNo, passengers[count].name) == 3) {
        count++;
    }
    fclose(fp);
}
