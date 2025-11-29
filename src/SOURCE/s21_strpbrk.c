#include "../s21_string.h"

char *s21_strpbrk(const char *str1, const char *str2) {
  char *str = (char *)str1;
  int flag = 0;

  for (s21_size_t i = 0; i < s21_strlen(str1); ++i) {
    for (s21_size_t j = 0; j < s21_strlen(str2); ++j) {
      if (str1[i] == str2[j]) {
        str = (char *)&(str1[i]);
        j = s21_strlen(str2);
        i = s21_strlen(str1);
        flag = 1;
      }
    }
  }
  if (flag == 0) str = s21_NULL;
  return str;
}