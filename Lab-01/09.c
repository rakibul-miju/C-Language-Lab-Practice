#include <stdio.h>
int main()
{
  int a, b, c, Y;
  printf("Enter three integers: ");
  scanf("%d %d %d", &a, &b, &c);

  if (b - c == 0)
  {
    printf("Error: cannot divide by zero.\n");
    return 1;
  }

  Y = (a * a + b * b) % (b - c);

  printf("The result is: %d\n", Y);

  return 0;
}