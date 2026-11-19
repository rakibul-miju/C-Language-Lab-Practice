#include <stdio.h>
int main()
{
  int num, hundreds, tens, units, sum;

  printf("Enter a three-digit integer: ");
  scanf("%d", &num);

  if (num < 100 || num > 999)
  {
    printf("Error: Please enter a three-digit integer.\n");
    return 1;
  }

  hundreds = num / 100;
  tens = (num / 10) % 10;
  units = num % 10;
  sum = hundreds + tens + units;

  printf("The sum of the digits is: %d\n", sum);
  return 0;
}