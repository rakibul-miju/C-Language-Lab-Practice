#include <stdio.h>
int main()
{
  int a, b, quotient, remainder;

  printf("Enter two integers: ");
  scanf("%d %d", &a, &b);

  if (b == 0)
  {
    printf("Error: cannot divide by zero.\n");
    return 1;
  }

  quotient = a / b;
  remainder = a % b;

  printf("The quotient of %d and %d is: %d\n", a, b, quotient);
  printf("The remainder of %d and %d is: %d\n", a, b, remainder);

  return 0;
}