#include <stdio.h>

int main()
{
    float price, discount, finalPrice;

    printf("Enter purchase amount: ");
    scanf("%f", &price);

    // Check discount using nested conditional operators
    discount = (price < 100) ? 0 :
               (price <= 500) ? 10 :
               (price <= 1000) ? 15 : 20;

    // Calculate final price
    finalPrice = price - (price * discount / 100);

    printf("Discount = %.2f%%\n", discount);
    printf("Final price = Rs. %.2f", finalPrice);

    return 0;
}