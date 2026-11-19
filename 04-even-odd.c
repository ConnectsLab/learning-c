#include <stdio.h>
#include <stdbool.h>

bool isGreater(int a, int b)
{

  return a > b;
}

int main()
{

  int x;
  int y;

  printf("enter first number\n");
  scanf("%d", &x);

  printf("enter second number\n");
  scanf("%d", &y);

  if (isGreater(x, y) == 1)
  {
    printf("%d is greater than %d", x, y);
  }
  else
  {
    printf("%d is greater than %d", y, x);
  }

  return 0;
}

// if check first for falsely values or conditions i.e 1 before proceeding