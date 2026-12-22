
#include <stdio.h>

int main()
{
    int choice;
    float balance = 5000, amount;

    do
    {
        printf("\n\nATM MENU");
        printf("\n1. Balance Inquiry");
        printf("\n2. Deposit Money");
        printf("\n3. Withdraw Money");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nCurrent Balance = Rs. %.2f", balance);
                break;

            case 2:
                printf("\nEnter amount to deposit: ");
                scanf("%f", &amount);

                if (amount > 0)
                {
                    balance = balance + amount;
                    printf("\nDeposit successful.");
                    printf("\nNew Balance = Rs. %.2f", balance);
                }
                else
                    printf("\nInvalid amount.");
                break;

            case 3:
                printf("\nEnter amount to withdraw: ");
                scanf("%f", &amount);

                if (amount > balance)
                    printf("\nInsufficient balance.");
                else if (amount <= 0)
                    printf("\nInvalid amount.");
                else
                {
                    balance = balance - amount;
                    printf("\nWithdrawal successful.");
                    printf("\nRemaining Balance = Rs. %.2f", balance);
                }
                break;

            case 4:
                printf("\nThank you for using ATM.");
                break;

            default:
                printf("\nInvalid choice.");
        }

    } while (choice != 4);

    return 0;
}
