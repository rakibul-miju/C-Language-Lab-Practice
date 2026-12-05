#include <stdio.h>
int main()
{
  char ch;
  printf("Enter a character: ");
  scanf("%c", &ch);

  if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
  {
    switch (ch)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
      printf("%c is a vowel.\n", ch);
      break;
    default:
      printf("%c is a consonant.\n", ch);
    }
  }

  else
  {
    printf("The character is not an alphabet.\n");
  }
  return 0;
}