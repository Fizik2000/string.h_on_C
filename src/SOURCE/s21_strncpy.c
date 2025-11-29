#include "../s21_string.h"

char *s21_strncpy(char *dest, const char *src, s21_size_t n) {
  s21_size_t len = 0;
  for (; len < n; ++len) dest[len] = src[len];
  return dest;
}