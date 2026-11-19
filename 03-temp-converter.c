#include <stdio.h>

double convertToCelsius(double value)
{
  double c = (value - 32) / 1.8;

  return c;
}

double convertToFahrenheit(double value)
{
  double f = value * (1.8 + 32);

  return f;
}

int main()
{
  char symbol;
  double value;

  // Convert Formula
  // F = C * 1.8 + 32
  // C = (32 - F)/1.8

  printf("Select Unit C(Celsius)/ F(Fahrenheit)\n");
  scanf("%c", &symbol);

  printf("Enter The Value Deg\n");
  scanf("%lf", &value);

  if (symbol == 'C')
  {
    printf("Temp In C: %.2lf\n ", convertToCelsius(value));
  }
  else if (symbol == 'F')
  {
    printf("Temp In F: %.2lf\n", convertToFahrenheit(value));
  }
  else
  {
    printf("Enter A valid Symbol");
    scanf("%c", &symbol);
  }

  return 0;
}