
#include <stdio.h>

int main()
{
    int marks[5];
    int i, total = 0;
    float percentage;
    int pass = 1;

    printf("Enter marks of 5 subjects:\n");

    for (i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        total = total + marks[i];

        if (marks[i] < 40)
            pass = 0;
    }

    percentage = total / 5.0;

    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    if (pass == 0)
        printf("\nResult = FAIL");
    else
    {
        printf("\nResult = PASS");

        if (percentage >= 75)
            printf("\nGrade = A");
        else if (percentage >= 60)
            printf("\nGrade = B");
        else if (percentage >= 50)
            printf("\nGrade = C");
        else
            printf("\nGrade = D");
    }

    return 0;
}
