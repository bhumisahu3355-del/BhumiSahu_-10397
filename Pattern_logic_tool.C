#include <stdio.h>

int main() {
    int n, i, j, choice;

    printf("PATTERN LOGIC TOOL\n");
    printf("-------------------\n");
    printf("Enter number of rows: ");
    scanf("%d", &n);

    printf("\nChoose a pattern:\n");
    printf("1. Increasing Number Triangle\n");
    printf("2. Same Number Row Pattern\n");
    printf("3. Reverse Number Pattern\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("\nPattern Output:\n");

    switch (choice) {

        case 1:
            // Pattern 1
            for (i = 1; i <= n; i++) {
                for (j = 1; j <= i; j++) {
                    printf("%d", j);
                }
                printf("\n");
            }
            break;

        case 2:
            // Pattern 2
            for (i = 1; i <= n; i++) {
                for (j = 1; j <= i; j++) {
                    printf("%d", i);
                }
                printf("\n");
            }
            break;

        case 3:
            // Pattern 3
            for (i = n; i >= 1; i--) {
                for (j = 1; j <= i; j++) {
                    printf("%d", j);
                }
                printf("\n");
            }
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}