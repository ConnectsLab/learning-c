#include <stdio.h>

int main()
{

  // one Method is to use Nested If Conditionals
  // Another Cleaner Method is using the AND operator, since it must satisfy both options for condition to be met

  int a = 20, b = 20, c = 3; // Declare the Variable like this since they are all int, same with double and char, but ...
  // Only When i want to instantiate

  if (a >= b && a >= c)
  {
    printf("%d is the largest Integer\n", a);
  }
  else if (b >= a && b >= c)
  {
    printf("%d is the largest Integer\n", b);
  }
  else
  {
    printf("%d is the largest Integer\n", c);
  }

  // this is a cleaner approach than a nested if statement.

  return 0;
}