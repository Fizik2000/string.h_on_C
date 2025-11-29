#ifndef S21_SPRINTF_H
#define S21_SPRINTF_H

#include "../s21_string.h"

struct Specifiers_for_s21_sprintf {
  char flag;
  char flag2;
  char flag3;
  s21_size_t width;
  s21_size_t precision;
  char length;
  char specifier;
};

void set_specifiers(struct Specifiers_for_s21_sprintf *specifiers,
                    const char *format, int *i, va_list ptr_parametres);
void set_flag(struct Specifiers_for_s21_sprintf *specifiers, const char *format,
              int *i);
void set_width(struct Specifiers_for_s21_sprintf *specifiers,
               const char *format, int *i, va_list ptr_parametres);
void set_precision(struct Specifiers_for_s21_sprintf *specifiers,
                   const char *format, int *i, va_list ptr_parametres);
void set_length(struct Specifiers_for_s21_sprintf *specifiers,
                const char *format, int *i);

void str_print_after(struct Specifiers_for_s21_sprintf *specifiers, char *str,
                     int *j, va_list ptr_parametres);
void width_print(struct Specifiers_for_s21_sprintf *specifiers, char *str,
                 int j2, int *j);

void d_print(struct Specifiers_for_s21_sprintf *specifiers, char *str2, int j2,
             va_list ptr_parametres);
void u_print(char *str2, int j2, va_list ptr_parametres);
void f_print(struct Specifiers_for_s21_sprintf *specifiers, char *str2, int j2,
             va_list ptr_parametres);
void s_print(char *str2, int j2, va_list ptr_parametres);
void o_print(struct Specifiers_for_s21_sprintf *specifiers, char *str2, int j2,
             va_list ptr_parametres);
void x_print(struct Specifiers_for_s21_sprintf *specifiers, char *str2, int j2,
             va_list ptr_parametres);
void p_print(char *str2, int j2, va_list ptr_parametres);

int str_to_int(const char *format, int *i);

#endif