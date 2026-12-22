#include <stdio.h>

int main()
{
    int A[10][10], B[10][10], C[10][10];
    int r1, c1, r2, c2, i, j, k, choice;

    printf("MATRIX CALCULATOR");
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Transpose");
    printf("\n4. Multiplication");

    printf("\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 3)
    {
        printf("Enter rows and columns: ");
        scanf("%d%d", &r1, &c1);

        printf("Enter matrix elements:\n");

        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &A[i][j]);

        printf("\nTranspose Matrix:\n");

        for (i = 0; i < c1; i++)
        {
            for (j = 0; j < r1; j++)
                printf("%d ", A[j][i]);

            printf("\n");
        }

        return 0;
    }

    printf("Enter rows and columns of first matrix: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter elements of first matrix:\n");

    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &A[i][j]);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d%d", &r2, &c2);

    printf("Enter elements of second matrix:\n");

    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &B[i][j]);

    switch (choice)
    {
        case 1:
            if (r1 != r2 || c1 != c2)
            {
                printf("Addition not possible.");
                break;
            }

            printf("\nAddition:\n");

            for (i = 0; i < r1; i++)
            {
                for (j = 0; j < c1; j++)
                {
                    C[i][j] = A[i][j] + B[i][j];
                    printf("%d ", C[i][j]);
                }
                printf("\n");
            }
            break;

        case 2:
            if (r1 != r2 || c1 != c2)
            {
                printf("Subtraction not possible.");
                break;
            }

            printf("\nSubtraction:\n");

            for (i = 0; i < r1; i++)
            {
                for (j = 0; j < c1; j++)
                {
                    C[i][j] = A[i][j] - B[i][j];
                    printf("%d ", C[i][j]);
                }
                printf("\n");
            }
            break;

        case 4:
            if (c1 != r2)
            {
                printf("Matrix multiplication not possible.");
                break;
            }

            for (i = 0; i < r1; i++)
                for (j = 0; j < c2; j++)
                {
                    C[i][j] = 0;

                    for (k = 0; k < c1; k++)
                        C[i][j] += A[i][k] * B[k][j];
                }

            printf("\nMultiplication:\n");

            for (i = 0; i < r1; i++)
            {
                for (j = 0; j < c2; j++)
                    printf("%d ", C[i][j]);

                printf("\n");
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
