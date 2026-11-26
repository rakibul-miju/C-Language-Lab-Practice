#include <stdio.h>
int main()
{
  double a, b, c;
  char op;

  printf("!-----CALCULATOR-----!\n");
  printf("1. Addition = A + B\n");
  printf("2. Subtraction = A - B\n");
  printf("3. Multiplication = A * B\n");
  printf("4. Division = A / B\n");
  printf("5. Square = A * A\n");
  printf("6. Cube = A * A * A\n");
  printf("7. Exit\n");

  printf("Enter the operator: ");
  scanf(" %c", &op);

  switch (op)
  {
  case '1':
    printf("Enter the first number: ");
    scanf("%lf", &a);
    printf("Enter the second number: ");
    scanf("%lf", &b);
    c = a + b;
    printf("Result: %.2lf\n", c);
    break;
  case '2':
    printf("Enter the first number: ");
    scanf("%lf", &a);
    printf("Enter the second number: ");
    scanf("%lf", &b);
    c = a - b;
    printf("Result: %.2lf\n", c);
    break;
  case '3':
    printf("Enter the first number: ");
    scanf("%lf", &a);
    printf("Enter the second number: ");
    scanf("%lf", &b);
    c = a * b;
    printf("Result: %.2lf\n", c);
    break;
  case '4':
    printf("Enter the first number: ");
    scanf("%lf", &a);
    printf("Enter the second number: ");
    scanf("%lf", &b);
    if (b != 0)
    {
      c = a / b;
      printf("Result: %.2lf\n", c);
    }
    else
    {
      printf("Error: Division by zero is not allowed.\n");
    }
    break;
  case '5':
    printf("Enter the number: ");
    scanf("%lf", &a);
    c = a * a;
    printf("Result: %.2lf\n", c);
    break;
  case '6':
    printf("Enter the number: ");
    scanf("%lf", &a);
    c = a * a * a;
    printf("Result: %.2lf\n", c);
    break;
  case '7':
    printf("Exiting the calculator.\n");
  default:
    printf("Invalid operator.\n");
    break;
  }
  return 0;
}
