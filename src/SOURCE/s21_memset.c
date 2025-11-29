#include "../s21_string.h"

void *s21_memset(void *str, int c, s21_size_t n) {
  char *new_str = (char *)str;

  s21_size_t len = 0;
  for (; len < n; ++len) new_str[len] = c;
  return new_str;
}