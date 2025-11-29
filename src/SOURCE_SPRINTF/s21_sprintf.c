#include "s21_sprintf.h"

int s21_sprintf(char *str, const char *format, ...) {
  struct Specifiers_for_s21_sprintf specifiers = {.flag = 0,
                                                  .flag2 = 0,
                                                  .flag3 = 0,
                                                  .specifier = 6,
                                                  .precision = 6,
                                                  .length = 0};
  va_list ptr_parametres;
  va_start(ptr_parametres, format);
  int j = 0;
  for (int i = 0; format[i]; ++i, ++j) {
    while (format[i] == '%') {
      specifiers.flag = 0;
      specifiers.flag2 = 0;
      specifiers.flag3 = 0;
      specifiers.specifier = '\0';
      specifiers.precision = 6;
      specifiers.length = 0;
      ++i;
      set_specifiers(&specifiers, format, &i, ptr_parametres);
      str_print_after(&specifiers, str, &j, ptr_parametres);
    }
    str[j] = format[i];
  }
  va_end(ptr_parametres);

  return (int)(s21_strlen(str));
}