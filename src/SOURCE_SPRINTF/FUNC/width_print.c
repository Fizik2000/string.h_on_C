#include "../s21_sprintf.h"

void width_print(struct Specifiers_for_s21_sprintf *specifiers, char *str,
                 int j2, int *j) {
  int k = 0;
  while (k < j2) ++k;
  k = (int)specifiers->width - k;
  for (int q = 0; q < k; ++q)
    if (specifiers->flag == '0' || specifiers->flag2 == '0' ||
        specifiers->flag3 == '0')
      str[*j] = '0';
    else
      str[(*j)++] = ' ';
}
