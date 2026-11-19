#include <stdio.h>
#include <string.h>

int main()
{
  char name[10];
  int age;
  char country[10];
  char occupation[10];

  printf("Enter Your Name:\n");
  fgets(name, sizeof(name), stdin);
  name[strlen(name) - 1] = '\0';

  // Enter Country
  printf("Enter Your Country:\n");
  fgets(country, sizeof(country), stdin);
  country[strlen(country) - 1] = '\0';

  // Enter Occupation
  printf("Enter Your Occupation:\n");
  fgets(occupation, sizeof(occupation), stdin);
  occupation[strlen(occupation) - 1] = '\0';

  // Enter Age
  printf("Enter your age:\n ");
  scanf("%d", &age);

  // Output
  printf("My name is %s and i am from %s, i am %d years old, and i am an %s", name, country, age, occupation);
  return 0;
}