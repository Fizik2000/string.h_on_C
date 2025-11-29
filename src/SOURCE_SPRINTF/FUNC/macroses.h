#ifndef S21_MACROSES_H
#define S21_MACROSES_H

#define SET_SIGN                                                        \
  {                                                                     \
    if (k >= 0) {                                                       \
      if (specifiers->flag == '+' || specifiers->flag2 == '+' ||        \
          specifiers->flag3 == '+') {                                   \
        str2[j2] = '+';                                                 \
        ++j2;                                                           \
      } else if (specifiers->flag == ' ' || specifiers->flag2 == ' ' || \
                 specifiers->flag3 == ' ') {                            \
        str2[j2] = ' ';                                                 \
        ++j2;                                                           \
      }                                                                 \
    }                                                                   \
  };

#define SET_INT                       \
  {                                   \
    char number[31];                  \
    int len = 0;                      \
    if (k < 0) {                      \
      str2[j2] = '-';                 \
      ++j2;                           \
    }                                 \
    do {                              \
      if (k < 0)                      \
        number[len] = 48 - k % 10;    \
      else                            \
        number[len] = 48 + k % 10;    \
      k = k / 10;                     \
      ++len;                          \
    } while (k != 0);                 \
    for (int i = 0; i < len; ++i) {   \
      str2[j2] = number[len - 1 - i]; \
      ++j2;                           \
    }                                 \
  };

#define D {SET_SIGN SET_INT};

#define FEeGg                                                           \
  {                                                                     \
    int e = 0;                                                          \
    char flag = '+';                                                    \
    if (specifiers->specifier == 'e' || specifiers->specifier == 'E' || \
        specifiers->specifier == 'g' || specifiers->specifier == 'G') { \
      if (k2 > -1 && k2 < 1)                                            \
        while (k2 > -1 && k2 < 1) {                                     \
          k2 = k2 * 10;                                                 \
          ++e;                                                          \
          flag = '-';                                                   \
        }                                                               \
      else if (k2 > 10 || k2 < -10)                                     \
        while (k2 > 10 || k2 < -10) {                                   \
          k2 = k2 / 10;                                                 \
          --e;                                                          \
        }                                                               \
    }                                                                   \
                                                                        \
    if (specifiers->specifier == 'g' || specifiers->specifier == 'G') { \
      if (e >= -4 && e < (int)(specifiers->precision)) {                \
        if (e < 0)                                                      \
          for (int i = 0; i < e * (-1); ++i) k2 = k2 * 10;              \
        else if (e > 0)                                                 \
          for (int i = 0; i < e; ++i) k2 = k2 / 10;                     \
        if (e < 0) e = e * (-1);                                        \
        specifiers->precision = specifiers->precision - 1 - e;          \
        specifiers->specifier = 'f';                                    \
      } else {                                                          \
        specifiers->precision = specifiers->precision - 1;              \
        if (e < 0) e = e * (-1);                                        \
        if (specifiers->specifier == 'g')                               \
          specifiers->specifier = 'e';                                  \
        else if (specifiers->specifier == 'G')                          \
          specifiers->specifier = 'E';                                  \
      }                                                                 \
    }                                                                   \
                                                                        \
    long int k = (long int)k2;                                          \
                                                                        \
    long int k3 = 0;                                                    \
    long int y = 10;                                                    \
    for (s21_size_t i = 0; i < specifiers->precision + 1; ++i) {        \
      if (k2 >= 0)                                                      \
        k3 = (long int)((k2 - k) * y);                                  \
      else                                                              \
        k3 = (long int)((k - k2) * y);                                  \
      y = y * 10;                                                       \
    }                                                                   \
                                                                        \
    double o = 1.00000000000000000000;                                  \
    for (s21_size_t i = 0; i < specifiers->precision; ++i) o = o / 10;  \
    if (k3 % 10 > 4) {                                                  \
      if (k2 < 0)                                                       \
        k2 -= o;                                                        \
      else                                                              \
        k2 += o;                                                        \
    }                                                                   \
    k = (long int)k2;                                                   \
                                                                        \
    if (k2 >= 0) {                                                      \
      if (specifiers->flag == '+' || specifiers->flag2 == '+' ||        \
          specifiers->flag3 == '+') {                                   \
        str2[j2] = '+';                                                 \
        ++j2;                                                           \
      } else if (specifiers->flag == ' ' || specifiers->flag2 == ' ' || \
                 specifiers->flag3 == ' ') {                            \
        str2[j2] = ' ';                                                 \
        ++j2;                                                           \
      }                                                                 \
    }                                                                   \
                                                                        \
    else if (k == 0 && k2 < 0)                                          \
      str2[(j2)++] = '-';                                               \
                                                                        \
    SET_INT;                                                            \
                                                                        \
    k = (long int)k2;                                                   \
    y = 10;                                                             \
    for (s21_size_t i = 0; i < specifiers->precision; ++i) {            \
      if (k2 >= 0)                                                      \
        k3 = y + (long int)((k2 - k) * y);                              \
      else                                                              \
        k3 = y - (long int)((k2 - k) * y);                              \
      y = y * 10;                                                       \
    }                                                                   \
                                                                        \
    if ((specifiers->flag == '#' || specifiers->flag2 == '#' ||         \
         specifiers->flag3 == '#') &&                                   \
        specifiers->precision == 0)                                     \
      str2[(j2)++] = '.';                                               \
    if (specifiers->precision > 0) {                                    \
      str2[(j2)++] = '.';                                               \
      char number[31];                                                  \
      long int len = 0;                                                 \
      do {                                                              \
        if (k3 < 0)                                                     \
          number[len] = 48 - k3 % 10;                                   \
        else                                                            \
          number[len] = 48 + k3 % 10;                                   \
        k3 = k3 / 10;                                                   \
        ++len;                                                          \
      } while (k3 != 0);                                                \
                                                                        \
      for (long int i = 0; i < len - 1; ++i) {                          \
        str2[(j2)++] = number[len - 2 - i];                             \
      }                                                                 \
    }                                                                   \
                                                                        \
    if (specifiers->specifier == 'e' || specifiers->specifier == 'E') { \
      str2[(j2)++] = specifiers->specifier;                             \
      str2[(j2)++] = flag;                                              \
      if (e < 0) e = e * (-1);                                          \
      if (e < 10) str2[(j2)++] = '0';                                   \
      int k = e;                                                        \
      SET_INT;                                                          \
    }                                                                   \
  };

#define U                                                                      \
  {                                                                            \
    char number[] =                                                            \
        "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0" \
        "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0";        \
    int len = 0;                                                               \
    do {                                                                       \
      number[len] = 48 + k % 10;                                               \
      k = k / 10;                                                              \
      ++len;                                                                   \
    } while (k != 0);                                                          \
    for (int i = 0; i < len; ++i) {                                            \
      str2[j2] = number[len - 1 - i];                                          \
      ++j2;                                                                    \
    }                                                                          \
  };

#define S              \
  {                    \
    while (*qwe) {     \
      str2[j2] = *qwe; \
      ++qwe;           \
      ++(j2);          \
    }                  \
  }

#define O                                                                      \
  {                                                                            \
    char number[] =                                                            \
        "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0" \
        "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0";        \
    int len = 0;                                                               \
                                                                               \
    do {                                                                       \
      number[len++] = 48 + k % 8;                                              \
      k = k / 8;                                                               \
    } while (k != 0);                                                          \
                                                                               \
    if (specifiers->flag == '#' || specifiers->flag2 == '#' ||                 \
        specifiers->flag3 == '#')                                              \
      number[len++] = '0';                                                     \
                                                                               \
    for (int i = 1; i < (int)(specifiers->precision) + 1; ++i)                 \
      if (i > len) number[len++] = '0';                                        \
                                                                               \
    for (int i = 0; i < len; ++i) {                                            \
      str2[j2] = number[len - 1 - i];                                          \
      ++j2;                                                                    \
    }                                                                          \
  }

#define X                                                                      \
  {                                                                            \
    char number[] =                                                            \
        "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0" \
        "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0";        \
    int len = 0;                                                               \
                                                                               \
    do {                                                                       \
      int l = k % 16;                                                          \
      if (l < 10)                                                              \
        number[len++] = 48 + l;                                                \
      else if (specifiers->specifier == 'x')                                   \
        number[len++] = 87 + l;                                                \
      else if (specifiers->specifier == 'X')                                   \
        number[len++] = 55 + l;                                                \
      k = k / 16;                                                              \
    } while (k != 0);                                                          \
                                                                               \
    for (int i = 1; i < (int)(specifiers->precision) + 1; ++i)                 \
      if (i > len) number[len++] = '0';                                        \
                                                                               \
    if (specifiers->flag == '#' || specifiers->flag2 == '#' ||                 \
        specifiers->flag3 == '#') {                                            \
      number[len++] = specifiers->specifier;                                   \
      number[len++] = '0';                                                     \
    }                                                                          \
                                                                               \
    for (int i = 0; i < len; ++i) {                                            \
      str2[j2] = number[len - 1 - i];                                          \
      ++j2;                                                                    \
    }                                                                          \
  }

#define P                                                                      \
  {                                                                            \
    char number[] =                                                            \
        "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0" \
        "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0";        \
    int len = 0;                                                               \
                                                                               \
    do {                                                                       \
      int l = k % 16;                                                          \
      if (l < 10)                                                              \
        number[len++] = 48 + l;                                                \
      else                                                                     \
        number[len++] = 87 + l;                                                \
      k = k / 16;                                                              \
    } while (k != 0);                                                          \
                                                                               \
    number[len++] = 'x';                                                       \
    number[len++] = '0';                                                       \
                                                                               \
    for (int i = 0; i < len; ++i) {                                            \
      str2[j2] = number[len - 1 - i];                                          \
      ++j2;                                                                    \
    }                                                                          \
  }
#endif