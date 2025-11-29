#ifndef S21_SSCANF_H
#define S21_SSCANF_H

#include "../s21_string.h"

struct Specifiers_for_s21_sscanf {
  int width;
  char length;
  char specifier;
};

#define SET_INT                                                               \
  {                                                                           \
    int sign = 1;                                                             \
    if (str[(*j)] == '-') {                                                   \
      sign = -1;                                                              \
      ++(*j);                                                                 \
    }                                                                         \
    *l = 0;                                                                   \
    for (int k = 0;                                                           \
         str[*j] > 47 && str[*j] < 58 && k < (int)(specifiers->width); ++k) { \
      *l = (*l) * 10;                                                         \
      *l += (int)(str[*j] - 48);                                              \
      ++(*j);                                                                 \
    }                                                                         \
    *l = (*l) * sign;                                                         \
  };

#define SET_EIGHT_INT                                                         \
  {                                                                           \
    *l = 0;                                                                   \
    for (int k = 0;                                                           \
         str[*j] > 47 && str[*j] < 56 && k < (int)(specifiers->width); ++k) { \
      *l = (*l) * 8;                                                          \
      *l += (int)(str[*j] - 48);                                              \
      ++(*j);                                                                 \
    }                                                                         \
  };

#define SET_SIXTEEN_INT                                                       \
  {                                                                           \
    if (str[*j] == '0') {                                                     \
      ++(*j);                                                                 \
      if (str[*j] == 'x' || str[*j] == 'X') ++(*j);                           \
    }                                                                         \
    *l = 0;                                                                   \
    for (int k = 0;                                                           \
         ((str[*j] > 64 && str[*j] < 71) || (str[*j] > 47 && str[*j] < 58) || \
          (str[*j] > 96 && str[*j] < 103)) &&                                 \
         k < (int)(specifiers->width);                                        \
         ++k) {                                                               \
      *l = (*l) * 16;                                                         \
      if ((str[*j] > 64 && str[*j] < 71)) *l += (int)(str[*j] - 55);          \
      if ((str[*j] > 47 && str[*j] < 58)) *l += (int)(str[*j] - 48);          \
      if ((str[*j] > 96 && str[*j] < 103)) *l += (int)(str[*j] - 87);         \
      ++(*j);                                                                 \
    }                                                                         \
  };

void set_specifiers_sscanf(struct Specifiers_for_s21_sscanf *specifiers,
                           const char *format, int *i);
void set_width_sscanf(struct Specifiers_for_s21_sscanf *specifiers,
                      const char *format, int *i);
void set_length_sscanf(struct Specifiers_for_s21_sscanf *specifiers,
                       const char *format, int *i);
int str_to_int_sscanf(const char *format, int *i);

void set_variables(struct Specifiers_for_s21_sscanf *specifiers,
                   const char *str, int *j, va_list ptr_parametres,
                   int *return_value);
long int str_to_int_with_width(int p, const char *str, int *j);
double str_to_double_with_width(struct Specifiers_for_s21_sscanf *specifiers,
                                const char *str, int *j);
long double str_to_long_double_with_width(
    struct Specifiers_for_s21_sscanf *specifiers, const char *str, int *j);

#endif