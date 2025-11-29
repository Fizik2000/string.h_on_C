#include <stdio.h>

#include "../s21_string.h"
s21_size_t s21_strcspn(const char *str1, const char *str2) {
  int flag = 0;
  s21_size_t len = 0;
  for (s21_size_t i = 0; i < s21_strlen(str1); ++i) {
    for (s21_size_t j = 0; j < s21_strlen(str2); ++j) {
      if (str1[i] == str2[j]) flag = 1;
    }

    if (flag == 1)
      i = s21_strlen(str1);
    else
      ++len;
  }
  return len;
}