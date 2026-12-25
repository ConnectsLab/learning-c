/*
  Four important aspects of any language are the way it stores data, the way it operates upon this data, how it accomplishes input and output and how it lets you control the sequence of execution of instructions in a program.
*/

// A Constant is an Entity that does not change, while a Variable Changes

#include <stdio.h>
#include "interest.h"

// Calculating Simple Interest

int main()
{
  int principle, years;
  float rate, simple_interest;

  printf("Enter Values of: Principle, Years, and Rate\n");
  scanf("%d %d %f", &principle, &years, &rate);

  simple_interest = calculate_interest(principle, years, rate);

  printf("The Interest Amount is %f", simple_interest);
  return 0;
}