#include <stdio.h>

int main() {
    int choice, n, i, sum;

    do {
        // Display Menu
        printf("\n===== MENU =====\n");
        printf("1. Sum of N\n");
        printf("2. Even or Odd\n");
        printf("3. Display All Even Numbers\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1: // Sum of N
                printf("Enter N: ");
                scanf("%d", &n);
                sum = 0;
                for (i = 1; i <= n; i++) {
                    sum += i;
                }
                printf("Sum from 1 to %d = %d\n", n, sum);
                break;

            case 2: // Even or Odd
                printf("Enter a number: ");
                scanf("%d", &n);
                if (n % 2 == 0)
                    printf("%d is EVEN\n", n);
                else
                    printf("%d is ODD\n", n);
                break;

            case 3: // Display all even numbers
                printf("Enter the limit: ");
                scanf("%d", &n);
                printf("Even numbers up to %d:\n", n);
                for (i = 1; i <= n; i++) {
                    if (i % 2 == 0) {
                        printf("%d ", i);
                    }
                }
                printf("\n");
                break;

            case 4: // Exit
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}