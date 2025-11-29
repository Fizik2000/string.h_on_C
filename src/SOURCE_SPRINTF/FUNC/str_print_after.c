#include <stdio.h>

#include "../s21_sprintf.h"
#include "macroses.h"

void str_print_after(struct Specifiers_for_s21_sprintf *specifiers, char *str,
                     int *j, va_list ptr_parametres) {
  char str2[] =
      "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
      "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
      "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0";
  int j2 = 0;

  // length begin

  if (specifiers->length == 'h') {
    if (specifiers->specifier == 'd') {
      short k = va_arg(ptr_parametres, int);
      D;
    } else if (specifiers->specifier == 'o') {
      unsigned short k = va_arg(ptr_parametres, unsigned int);
      O;
    } else if (specifiers->specifier == 'u') {
      unsigned short k = va_arg(ptr_parametres, unsigned int);
      U;
    } else if (specifiers->specifier == 'x' || specifiers->specifier == 'X') {
      unsigned short k = va_arg(ptr_parametres, unsigned int);
      X;
    }
  }

  if (specifiers->length == 'l') {
    if (specifiers->specifier == 'd') {
      long k = va_arg(ptr_parametres, long);
      D;
    } else if (specifiers->specifier == 'o') {
      unsigned long k = va_arg(ptr_parametres, unsigned long);
      O;
    } else if (specifiers->specifier == 'u') {
      unsigned long k = va_arg(ptr_parametres, unsigned long);
      U;
    } else if (specifiers->specifier == 'x' || specifiers->specifier == 'X') {
      unsigned long k = va_arg(ptr_parametres, unsigned long);
      X;
    }
  }

  if (specifiers->length == 'L') {
    if (specifiers->specifier == 'f' || specifiers->specifier == 'E' ||
        specifiers->specifier == 'e' || specifiers->specifier == 'G' ||
        specifiers->specifier == 'g') {
      long double k2 = va_arg(ptr_parametres, long double);
      FEeGg;
    }
  }

  // length end

  // specifer begin
  else if (specifiers->specifier == 'd') {
    int k = va_arg(ptr_parametres, int);
    D;
  }

  else if (specifiers->specifier == 'c')
    str2[j2++] = va_arg(ptr_parametres, int);

  else if (specifiers->specifier == 'f' || specifiers->specifier == 'e' ||
           specifiers->specifier == 'E' || specifiers->specifier == 'g' ||
           specifiers->specifier == 'G') {
    double k2 = va_arg(ptr_parametres, double);
    FEeGg;
  }

  else if (specifiers->specifier == 's') {
    char *qwe = va_arg(ptr_parametres, char *);
    S;
  }

  else if (specifiers->specifier == 'u') {
    unsigned k = va_arg(ptr_parametres, unsigned);
    U;
  }

  else if (specifiers->specifier == '%')
    str2[j2++] = '%';

  else if (specifiers->specifier == 'o') {
    unsigned k = va_arg(ptr_parametres, unsigned);
    O;
  }

  else if (specifiers->specifier == 'x' || specifiers->specifier == 'X') {
    unsigned k = va_arg(ptr_parametres, unsigned);
    X;
  }

  else if (specifiers->specifier == 'p') {
    unsigned long k = va_arg(ptr_parametres, unsigned long);
    P;
  }
  // specifer end

  if (specifiers->flag != '-' && specifiers->flag2 != '-' &&
      specifiers->flag3 != '-')
    width_print(specifiers, str, j2, j);

  for (int i = 0; i < j2; ++i) str[(*j)++] = str2[i];

  if (specifiers->flag == '-' || specifiers->flag2 == '-' ||
      specifiers->flag3 == '-')
    width_print(specifiers, str, j2, j);
}