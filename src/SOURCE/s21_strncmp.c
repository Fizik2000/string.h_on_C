#include "../s21_string.h"

int s21_strncmp(const char *str1, const char *str2, s21_size_t n) {
  s21_size_t l = 0;
  int m = 0;
  while (l < n) {
    if (str1[l] == str2[l])
      ++l;
    else {
      m = str1[l] - str2[l];
      l = n;
    }
  }

  return m;
}