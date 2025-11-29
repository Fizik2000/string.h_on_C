#include "../s21_string.h"

int s21_memcmp(const void* str1, const void* str2, s21_size_t n) {
  int result = 0;
  const unsigned char* str_new1 = (const unsigned char*)str1;
  const unsigned char* str_new2 = (const unsigned char*)str2;

  s21_size_t len = 0;
  for (; len < n && result == 0; ++len) result = str_new1[len] - str_new2[len];
  return result;
}