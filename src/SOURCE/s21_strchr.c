#include "../s21_string.h"

char *s21_strchr(const char *str, int c) {
  char *new_str = (char *)str;
  int flag = 0;

  while (*new_str && flag == 0)
    if (*new_str != c)
      ++new_str;
    else
      flag = 1;
  if (c == 0 && *new_str == c) flag = 1;
  if (flag == 0) new_str = s21_NULL;
  return new_str;
}