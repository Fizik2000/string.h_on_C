#include "../s21_sscanf.h"

long int str_to_int_with_width(int p, const char* str, int* j) {
  int sign = 1;
  if (str[(*j)] == '-') {
    sign = -1;
    ++(*j);
  }
  long int number = 0;
  for (int k = 0; str[*j] > 47 && str[*j] < 58 && k < p; ++k) {
    number = number * 10;
    number += (int)(str[*j] - 48);
    ++(*j);
  }
  return number * sign;
}