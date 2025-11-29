#include "../s21_sprintf.h"

int str_to_int(const char *format, int *i) {
  int number = 0;
  while (format[*i] > 47 && format[*i] < 58) {
    number = number * 10;
    number += (int)(format[*i] - 48);
    ++*i;
  }
  return number;
}