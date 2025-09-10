#include <stdio.h>
#include <stdlib.h>

// Function declarations
int add(int, int);
int sub(int, int);
int mul(int, int);
float divide(int, int);
int mod(int, int);

int main() {
    int a, b, ch;

    printf("Enter the value of a: ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%d", &b);

    do {
        printf("\n--- Menu ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                printf("Result = %d\n", add(a, b));
                break;
            case 2:
                printf("Result = %d\n", sub(a, b));
                break;
            case 3:
                printf("Result = %d\n", mul(a, b));
                break;
            case 4:
                if (b != 0)
                    printf("Result = %.2f\n", divide(a, b));
                else
                    printf("Error: Cannot divide by zero!\n");
                break;
            case 5:
                if (b != 0)
                    printf("Result = %d\n", mod(a, b));
                else
                    printf("Error: Cannot perform modulus with zero!\n");
                break;
            case 6:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while(ch != 6);

    return 0;
}

// Function definitions
int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

float divide(int a, int b) {
    return (float)a / b;
}

int mod(int a, int b) {
    return a % b;
}
