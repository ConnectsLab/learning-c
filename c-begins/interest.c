#include "interest.h"

float calculate_interest(float principle, int time, float rate)
{

  float rate_in_percent = rate / 100;

  float interest = (principle * rate_in_percent * time) / 100;

  return interest;
}