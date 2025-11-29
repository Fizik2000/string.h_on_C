#include "../s21_string.h"

char *s21_strstr(const char *haystack, const char *needle) {
  char *s = s21_NULL;

  for (s21_size_t i = 0; i < s21_strlen(haystack); ++i) {
    s21_size_t needle_len_in_haystack = 0;
    for (s21_size_t j = 0; j < s21_strlen(needle); ++j) {
      if (haystack[i + needle_len_in_haystack] == needle[j])
        ++needle_len_in_haystack;
      else
        s21_strlen(needle);
    }
    if (needle_len_in_haystack == s21_strlen(needle)) {
      s = (char *)(haystack + i);
      i = s21_strlen(haystack);
    }
  }

  return s;
}