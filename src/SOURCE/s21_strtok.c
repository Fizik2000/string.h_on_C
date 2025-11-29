#include <stdio.h>

#include "../s21_string.h"

char *s21_strtok(char *str, const char *delim) {
  s21_size_t i = 0;

  char *token = str;
  for (s21_size_t i2 = 0; i2 < s21_strlen(str); ++i2) {
    int flag = 0;
    for (s21_size_t j = 0; j < s21_strlen(delim); ++j) {
      if (str[i2] == delim[j]) flag = 1;
    }
    if (flag == 1)
      flag = 0;
    else {
      i = i2;
      i2 = s21_strlen(str);
      token = str + i;
    }
  }

  for (; i < s21_strlen(str); ++i) {
    for (s21_size_t j = 0; j < s21_strlen(delim); ++j) {
      if (str[i] == delim[j]) {
        str[i] = '\0';
        j = s21_strlen(delim);
        i = s21_strlen(str);
      }
    }
  }

  if (s21_strlen(str) == 0) token = s21_NULL;
  return token;
}