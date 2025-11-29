#include "../s21_sprintf.h"

void set_length(struct Specifiers_for_s21_sprintf *specifiers,
                const char *format, int *i) {
  int l = 0;  // 0 is false
  if (format[*i] == 'h')
    l = 1;
  else if (format[*i] == 'L')
    l = 1;
  else if (format[*i] == 'l')
    l = 1;
  if (l == 1) {
    specifiers->length = format[*i];
    ++*i;
  }
}