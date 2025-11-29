#include "../s21_sprintf.h"

void set_flag(struct Specifiers_for_s21_sprintf *specifiers, const char *format,
              int *i) {
  int l = 0;  // 0 is false
  if (format[*i] == '-')
    l = 1;
  else if (format[*i] == '+')
    l = 1;
  else if (format[*i] == ' ')
    l = 1;
  else if (format[*i] == '#')
    l = 1;
  else if (format[*i] == '0')
    l = 1;
  if (l == 1) {
    specifiers->flag = format[*i];
    ++*i;
  }
  l = 0;
  if (format[*i] == '-')
    l = 1;
  else if (format[*i] == '+')
    l = 1;
  else if (format[*i] == ' ')
    l = 1;
  else if (format[*i] == '#')
    l = 1;
  else if (format[*i] == '0')
    l = 1;
  if (l == 1) {
    specifiers->flag2 = format[*i];
    ++*i;
  }
  l = 0;
  if (format[*i] == '-')
    l = 1;
  else if (format[*i] == '+')
    l = 1;
  else if (format[*i] == ' ')
    l = 1;
  else if (format[*i] == '#')
    l = 1;
  else if (format[*i] == '0')
    l = 1;
  if (l == 1) {
    specifiers->flag3 = format[*i];
    ++*i;
  }
}