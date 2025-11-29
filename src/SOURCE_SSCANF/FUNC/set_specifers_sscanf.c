#include "../s21_sscanf.h"

void set_specifiers_sscanf(struct Specifiers_for_s21_sscanf *specifiers,
                           const char *format, int *i) {
  set_width_sscanf(specifiers, format, i);
  set_length_sscanf(specifiers, format, i);
  (*specifiers).specifier = format[(*i)++];
}