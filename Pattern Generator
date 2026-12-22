#include <stdio.h>

int main()
{
    int choice, rows, i, j;

    printf("PATTERN GENERATOR");
    printf("\n1. Star Triangle");
    printf("\n2. Number Triangle");
    printf("\n3. Square Pattern");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    switch (choice)
    {
        case 1:
            for (i = 1; i <= rows; i++)
            {
                for (j = 1; j <= i; j++)
                    printf("* ");

                printf("\n");
            }
            break;

        case 2:
            for (i = 1; i <= rows; i++)
            {
                for (j = 1; j <= i; j++)
                    printf("%d ", j);

                printf("\n");
            }
            break;

        case 3:
            for (i = 1; i <= rows; i++)
            {
                for (j = 1; j <= rows; j++)
                    printf("* ");

                printf("\n");
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
