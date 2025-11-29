#include "../s21_sprintf.h"

void set_width(struct Specifiers_for_s21_sprintf *specifiers,
               const char *format, int *i, va_list ptr_parametres) {
  if (format[*i] == '*') {
    specifiers->width = va_arg(ptr_parametres, s21_size_t);
    ++*i;
  } else if (format[*i] > 48 && format[*i] < 58)
    specifiers->width = str_to_int(format, i);
}