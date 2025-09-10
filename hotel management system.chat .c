#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Customer {
    int roomNumber;
    char name[50];
    char phone[15];
    int days;
    float bill;
};

struct Customer customers[100];
int count = 0;

// Function declarations
void addCustomer();
void viewCustomers();
void searchCustomer();
void editCustomer();
void deleteCustomer();

int main() {
    int choice;
    while (1) {
        printf("\n===== Hotel Management System =====\n");
        printf("1. Add New Customer\n");
        printf("2. View All Customers\n");
        printf("3. Search Customer by Room Number\n");
        printf("4. Edit Customer Details\n");
        printf("5. Delete Customer\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addCustomer(); break;
            case 2: viewCustomers(); break;
            case 3: searchCustomer(); break;
            case 4: editCustomer(); break;
            case 5: deleteCustomer(); break;
            case 6: exit(0);
            default: printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}

void addCustomer() {
    printf("\n--- Add New Customer ---\n");
    printf("Enter room number: ");
    scanf("%d", &customers[count].roomNumber);
    printf("Enter name: ");
    scanf(" %[^\n]", customers[count].name);
    printf("Enter phone number: ");
    scanf(" %s", customers[count].phone);
    printf("Enter number of days of stay: ");
    scanf("%d", &customers[count].days);
    customers[count].bill = customers[count].days * 1000.0; // Assume Rs.1000/day
    count++;
    printf("Customer added successfully!\n");
}

void viewCustomers() {
    printf("\n--- All Customers ---\n");
    for (int i = 0; i < count; i++) {
        printf("\nRoom Number: %d\n", customers[i].roomNumber);
        printf("Name: %s\n", customers[i].name);
        printf("Phone: %s\n", customers[i].phone);
        printf("Days: %d\n", customers[i].days);
        printf("Total Bill: %.2f\n", customers[i].bill);
    }
    if (count == 0) {
        printf("No customers found.\n");
    }
}

void searchCustomer() {
    int room;
    printf("\nEnter room number to search: ");
    scanf("%d", &room);
    for (int i = 0; i < count; i++) {
        if (customers[i].roomNumber == room) {
            printf("Customer found:\n");
            printf("Name: %s\n", customers[i].name);
            printf("Phone: %s\n", customers[i].phone);
            printf("Days: %d\n", customers[i].days);
            printf("Bill: %.2f\n", customers[i].bill);
            return;
        }
    }
    printf("Customer not found.\n");
}

void editCustomer() {
    int room, found = 0;
    printf("\nEnter room number to edit: ");
    scanf("%d", &room);
    for (int i = 0; i < count; i++) {
        if (customers[i].roomNumber == room) {
            printf("Enter new name: ");
            scanf(" %[^\n]", customers[i].name);
            printf("Enter new phone number: ");
            scanf(" %s", customers[i].phone);
            printf("Enter new number of days: ");
            scanf("%d", &customers[i].days);
            customers[i].bill = customers[i].days * 1000.0;
            printf("Customer details updated.\n");
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Customer not found.\n");
    }
}

void deleteCustomer() {
    int room;
    printf("\nEnter room number to delete: ");
    scanf("%d", &room);
    for (int i = 0; i < count; i++) {
        if (customers[i].roomNumber == room) {
            for (int j = i; j < count - 1; j++) {
                customers[j] = customers[j + 1];
            }
            count--;
            printf("Customer deleted successfully.\n");
            return;
        }
    }
    printf("Customer not found.\n");
}
