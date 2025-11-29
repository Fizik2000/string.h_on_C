#include "../s21_sscanf.h"

double str_to_double_with_width(struct Specifiers_for_s21_sscanf *specifiers,
                                const char *str, int *j) {
  int p = *j;
  char qwer = str[*j];
  long int k = str_to_int_with_width((int)(specifiers->width), str, j);
  p = (int)(specifiers->width) - (*j - p);
  long double d = (long double)k;
  int delim;
  long int k2 = 0;
  if (str[*j] == '.') {
    --p;
    delim = ++(*j);
    int y = *j;
    k2 = str_to_int_with_width(p, str, j);
    delim = *j - delim;
    p = p - (*j - y);
  }
  long double t = k2;
  for (int i = 0; i < delim; ++i) t = t / 10;
  if (d >= 0)
    d = d + t;
  else
    d = d - t;

  if (str[*j] == 'e' || str[*j] == 'E') {
    ++(*j);
    --p;
    if (str[*j] == '+') {
      ++(*j);
      --p;
    } else if (str[*j] == '-')
      --p;
    delim = 0;
    delim = str_to_int_with_width(p, str, j);
    if (delim > 0)
      for (int i = 0; i < delim; ++i) d = d * 10;
    else
      for (int i = 0; i < delim * (-1); ++i) d = d / 10;
  }

  if (qwer == '-' && d >= 0) d = d * (-1);
  return d;
}