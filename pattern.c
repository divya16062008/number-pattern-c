/* Number Pattern Generation using Nested Loops */
#include <stdio.h>

void rightTriangle(int n)
{
    for (int i = 1; i <= n; i++) {          /* rows */
        for (int j = 1; j <= i; j++)        /* numbers in a row */
            printf("%d ", j);
        printf("\n");
    }
}

void invertedTriangle(int n)
{
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void floydTriangle(int n)
{
    int num = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++)
            printf("%-4d", num++);
        printf("\n");
    }
}

void numberPyramid(int n)
{
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++)    /* leading spaces */
            printf("  ");
        for (int j = 1; j <= i; j++)        /* increasing part */
            printf("%d ", j);
        for (int j = i - 1; j >= 1; j--)    /* decreasing part */
            printf("%d ", j);
        printf("\n");
    }
}

int main(void)
{
    int choice, n;

    do {
        printf("\n===== NUMBER PATTERN GENERATOR =====\n");
        printf("1. Right triangle\n2. Inverted triangle\n");
        printf("3. Floyd's triangle\n4. Number pyramid\n5. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        if (choice == 5) {
            printf("Thank you.\n");
            break;
        }
        if (choice < 1 || choice > 5) {
            printf("Invalid choice. Try again.\n");
            continue;
        }
        printf("Enter number of rows (1-9): ");
        if (scanf("%d", &n) != 1)
            break;
        if (n < 1 || n > 9) {
            printf("Error: rows must be from 1 to 9.\n");
            continue;
        }
        switch (choice) {
            case 1: rightTriangle(n);    break;
            case 2: invertedTriangle(n); break;
            case 3: floydTriangle(n);    break;
            case 4: numberPyramid(n);    break;
        }
    } while (choice != 5);
    return 0;
}
