#include "../s21_sscanf.h"

void set_width_sscanf(struct Specifiers_for_s21_sscanf *specifiers,
                      const char *format, int *i) {
  if (format[*i] == '*') {
    specifiers->width = -1;
    ++(*i);
  } else if (format[*i] > 48 && format[*i] < 58)
    specifiers->width = str_to_int_sscanf(format, i);
}