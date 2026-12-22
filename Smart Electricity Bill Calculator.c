
#include <stdio.h>

int main()
{
    int units;
    float bill = 0, discount = 0, finalBill;

    printf("Enter electricity units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 2;
    else if (units <= 200)
        bill = (100 * 2) + (units - 100) * 3;
    else
        bill = (100 * 2) + (100 * 3) + (units - 200) * 5;

    bill = bill + 100;

    if (bill > 1000)
        discount = bill * 0.05;

    finalBill = bill - discount;

    printf("\nUnits Consumed : %d", units);
    printf("\nBill Amount    : Rs. %.2f", bill);
    printf("\nDiscount       : Rs. %.2f", discount);
    printf("\nFinal Bill     : Rs. %.2f", finalBill);

    return 0;
}
