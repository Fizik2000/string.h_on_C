#include "s21_sscanf.h"

int s21_sscanf(const char *str, const char *format, ...) {
  struct Specifiers_for_s21_sscanf specifiers;
  int return_value = 0;
  va_list ptr_parametres;
  va_start(ptr_parametres, format);

  int i = 0;
  int j = 0;
  for (; i < (int)s21_strlen(format) + 1;) {
    if (format[i] == '%') {
      ++i;
      specifiers.width = 200;
      specifiers.length = '\0';
      specifiers.specifier = '\0';
      set_specifiers_sscanf(&specifiers, format, &i);
      if (specifiers.specifier == 'n') {
        int *l = va_arg(ptr_parametres, int *);
        *l = j;
      } else if (specifiers.specifier == '%') {
        if (str[j] == '%')
          ++j;
        else
          i = (int)(s21_strlen(format)) + 1;
      } else
        set_variables(&specifiers, str, &j, ptr_parametres, &return_value);
    }
    if (format[i] == '%') {
    } else if (format[i] == str[j] || (format[i] == '\n' && str[j] == '\t') ||
               (format[i] == '\t' && str[j] == ' ') ||
               (format[i] == '\n' && str[j] == ' ') ||
               (str[j] == '\n' && format[i] == '\t') ||
               (str[j] == '\t' && format[i] == ' ') ||
               (str[j] == '\n' && format[i] == ' ')) {
      ++i;
      ++j;
    } else if (format[i] != '%')
      i = s21_strlen(format) + 1;
    while (format[i] == ' ' || format[i] == '\t' || format[i] == '\n') ++i;
    while (str[j] == ' ' || str[j] == '\t' || str[j] == '\n') ++j;
  }
  va_end(ptr_parametres);

  return return_value;
}