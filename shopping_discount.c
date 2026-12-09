#include <stdio.h>
int main()
{
float amount, discount, discountAmount, finalAmount;
printf("Enter Shopping Amount: ");
scanf("%f", &amount);
if (amount <=1000)
{
discount = 0;
}
else if (amount <=5000)
{
discount = 5;
}
else if (amount <=10000)
{
discount = 10;
}
else
{
discount = 20;
}
discountAmount = amount * discount / 100;
finalAmount = amount - discountAmount;
printf("\nShopping Amount: %.2f", amount);
printf("\nDiscount: %.0f%%", discount);
printf("\nDiscount Amount: %.2f", discountAmount);
printf("\nFinal Amount: %.2f", finalAmount);
}

