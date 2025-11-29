#include "../s21_string.h"

void *s21_memcpy(void *dest, const void *src, s21_size_t n) {
  char *new_dest = (char *)dest;
  const char *new_src = (const char *)src;

  s21_size_t len = 0;
  for (; len < n; ++len) new_dest[len] = new_src[len];
  return new_dest;
}