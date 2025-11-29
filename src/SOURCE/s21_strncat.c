#include "../s21_string.h"
#include "stdio.h"

char *s21_strncat(char *dest, const char *src, s21_size_t n) {
  int len = 0;

  while (dest[len]) {
    len++;
  }
  s21_size_t m = len;
  while (src[len - m] && len < (int)(m + n)) {
    dest[len] = src[len - m];
    len++;
  }
  dest[len] = '\0';

  return dest;
}