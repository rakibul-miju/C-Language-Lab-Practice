#include <stdio.h>
int main()
{
  char grade;
  printf("Enter the grade (A, B, C, D, or F): ");
  scanf(" %c", &grade);

  switch (grade)
  {
    case 'A':
    case 'a':
      printf("Number Grade = 4.0\n");
      break;
    case 'B':
    case 'b':
      printf("Number Grade = 3.0\n");
      break;
    case 'C':
    case 'c':
      printf("Number Grade = 2.0\n");
      break;
    case 'D':
    case 'd':
      printf("Number Grade = 1.0\n");
      break;
    case 'F':
    case 'f':
      printf("Number Grade = 0.0 \n");
      break;
    default:
      printf("Invalid grade.\n");
  }
  return 0;
}