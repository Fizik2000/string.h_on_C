#include "../s21_sprintf.h"

void set_precision(struct Specifiers_for_s21_sprintf *specifiers,
                   const char *format, int *i, va_list ptr_parametres) {
  if (format[*i] == '.') ++*i;
  if (format[*i] == '*') {
    specifiers->precision = va_arg(ptr_parametres, s21_size_t);
    ++*i;
  } else if (format[*i] > 47 && format[*i] < 58)
    specifiers->precision = str_to_int(format, i);
}