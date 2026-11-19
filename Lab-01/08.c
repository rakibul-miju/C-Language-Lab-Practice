#include <stdio.h>
int main()
{
  float price, discount, discounted_price, final_price;

  printf("Enter the price : ");
  scanf("%f", &price);

  printf("Enter the discount percentage (0-100): ");
  scanf("%f", &discount);

  discounted_price = price * (discount / 100);
  final_price = price - discounted_price;

  printf("The discounted price is: %.2f\n", discounted_price);
  printf("The final price after discount is: %.2f\n", final_price);

  return 0;
}