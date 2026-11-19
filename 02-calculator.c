#include <stdio.h>
#include <string.h>

int addNumbers(int a, int b)
{

  return a + b;
}

int substractNumbers(int a, int b)
{

  return a - b;
}

int multiplyNumbers(int a, int b)
{

  return a * b;
}

int dividNumbers(int a, int b)
{
  return a / b;
}

int main()
{

  // Perform Different Mathematical Operations
  int a;
  int b;
  char symbol;
  printf("Welcome to Turing Calculator\n");
  printf("Enter Operation (+/*-), enter Symbol\n ");
  // fgets(symbol, sizeof(symbol), stdin);
  // symbol[strcspn(symbol, "\n")] = '\0';

  scanf("%c", &symbol);

  // Enter Numbers
  printf("Enter First Number\n");
  scanf("%d", &a);

  // Enter Second Number
  printf("Enter Second Number\n");
  scanf("%d", &b);

  if (symbol == '+')
  {

    printf("Addition of %d and %d is %d\n", a, b, addNumbers(a, b));
  }
  else if (symbol == '-')
  {
    printf("Substraction of %d and %d is %d\n", a, b, substractNumbers(a, b));
  }
  else if (symbol == '/')
  {
    printf("Division of %d and %d is %d\n", a, b, dividNumbers(a, b));
  }
  else if (symbol == '*')
  {
    printf("Multiplication of %d and %d is %d\n", a, b, multiplyNumbers(a, b));
  }
  return 0;
}

// "" returns an address in memory, while '' returns a character