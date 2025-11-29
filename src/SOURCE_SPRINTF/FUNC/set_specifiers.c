#include "../s21_sprintf.h"

void set_specifiers(struct Specifiers_for_s21_sprintf *specifiers,
                    const char *format, int *i, va_list ptr_parametres) {
  set_flag(specifiers, format, i);
  set_width(specifiers, format, i, ptr_parametres);
  int k = *i;
  set_precision(specifiers, format, i, ptr_parametres);
  if (k == *i)
    k = 0;
  else
    k = 1;
  set_length(specifiers, format, i);
  (*specifiers).specifier = format[*i];
  if (k == 0 && (specifiers->specifier == 'o' || specifiers->specifier == 'x' ||
                 specifiers->specifier == 'X'))
    specifiers->precision = 0;
  ++*i;
}