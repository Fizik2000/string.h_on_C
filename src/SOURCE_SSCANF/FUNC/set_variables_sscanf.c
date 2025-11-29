#include "../s21_sscanf.h"

void set_variables(struct Specifiers_for_s21_sscanf *specifiers,
                   const char *str, int *j, va_list ptr_parametres,
                   int *return_value) {
  if (specifiers->specifier == 'i') {
    if (str[*j] == '0') {
      ++(*j);
      if (str[*j] == 'x' || str[*j] == 'X') {
        ++(*j);
        specifiers->specifier = 'X';
      } else
        specifiers->specifier = 'o';
    } else
      specifiers->specifier = 'd';
  }

  if (specifiers->specifier == 'p') {
    specifiers->specifier = 'x';
    specifiers->length = 'l';
  }

  if (specifiers->specifier == 'd') {
    if (specifiers->length == 'l') {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') ++(*j);
      else if ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') {
        long int *l = va_arg(ptr_parametres, long int *);
        SET_INT;
        ++*return_value;
      }
    } else if (specifiers->length == 'h') {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') ++(*j);
      else if ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') {
        short int *l = va_arg(ptr_parametres, short int *);
        SET_INT;
        ++*return_value;
      }
    } else {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') ++(*j);
      else if ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') {
        int *l = va_arg(ptr_parametres, int *);
        SET_INT;
        ++*return_value;
      }
    }
  }

  else if (specifiers->specifier == 'o') {
    if (specifiers->length == 'l') {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58)) ++(*j);
      else if ((str[*j] > 47 && str[*j] < 56) || str[*j] == '-') {
        unsigned long int *l = va_arg(ptr_parametres, unsigned long int *);
        SET_EIGHT_INT;
        ++*return_value;
      }
    }
    if (specifiers->length == 'h') {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58)) ++(*j);
      else if ((str[*j] > 47 && str[*j] < 56) || str[*j] == '-') {
        unsigned short int *l = va_arg(ptr_parametres, unsigned short int *);
        SET_EIGHT_INT;
        ++*return_value;
      }
    } else {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58)) ++(*j);
      else if ((str[*j] > 47 && str[*j] < 56) || str[*j] == '-') {
        unsigned int *l = va_arg(ptr_parametres, unsigned int *);
        SET_EIGHT_INT;
        ++*return_value;
      }
    }
  }

  else if (specifiers->specifier == 'x' || specifiers->specifier == 'X') {
    if (specifiers->length == 'l') {
      if ((int)(specifiers->width) == -1)
        while (str[*j] == 'X' || str[*j] == 'x' ||
               (str[*j] > 64 && str[*j] < 71) ||
               (str[*j] > 47 && str[*j] < 58) ||
               (str[*j] > 96 && str[*j] < 103))
          ++(*j);
      else if ((str[*j] > 64 && str[*j] < 71) ||
               (str[*j] > 47 && str[*j] < 58) ||
               (str[*j] > 96 && str[*j] < 103)) {
        unsigned long int *l = va_arg(ptr_parametres, unsigned long int *);
        SET_SIXTEEN_INT;
        ++*return_value;
      }
    }
    if (specifiers->length == 'h') {
      if ((int)(specifiers->width) == -1)
        while (str[*j] == 'X' || str[*j] == 'x' ||
               (str[*j] > 64 && str[*j] < 71) ||
               (str[*j] > 47 && str[*j] < 58) ||
               (str[*j] > 96 && str[*j] < 103))
          ++(*j);
      else if ((str[*j] > 64 && str[*j] < 71) ||
               (str[*j] > 47 && str[*j] < 58) ||
               (str[*j] > 96 && str[*j] < 103)) {
        unsigned short int *l = va_arg(ptr_parametres, unsigned short int *);
        SET_SIXTEEN_INT;
        ++*return_value;
      }
    } else {
      if ((int)(specifiers->width) == -1)
        while (str[*j] == 'X' || str[*j] == 'x' ||
               (str[*j] > 64 && str[*j] < 71) ||
               (str[*j] > 47 && str[*j] < 58) ||
               (str[*j] > 96 && str[*j] < 103))
          ++(*j);
      else if ((str[*j] > 64 && str[*j] < 71) ||
               (str[*j] > 47 && str[*j] < 58) ||
               (str[*j] > 96 && str[*j] < 103)) {
        unsigned int *l = va_arg(ptr_parametres, unsigned int *);
        SET_SIXTEEN_INT;
        ++*return_value;
      }
    }
  }

  else if (specifiers->specifier == 'u') {
    if (specifiers->length == 'l') {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58)) ++(*j);
      else if ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') {
        unsigned long int *l = va_arg(ptr_parametres, unsigned long int *);
        SET_INT;
        ++*return_value;
      }
    }
    if (specifiers->length == 'h') {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58)) ++(*j);
      else if ((str[*j] > 47 && str[*j] < 58)) {
        unsigned short int *l = va_arg(ptr_parametres, unsigned short int *);
        SET_INT;
        ++*return_value;
      }
    } else {
      if ((int)(specifiers->width) == -1)
        while ((str[*j] > 47 && str[*j] < 58)) ++(*j);
      else if ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') {
        unsigned int *l = va_arg(ptr_parametres, unsigned int *);
        SET_INT;
        ++*return_value;
      }
    }
  }

  else if (specifiers->specifier == 'c') {
    if ((int)(specifiers->width) == -1)
      ++(*j);
    else {
      char *c = va_arg(ptr_parametres, char *);
      *c = str[(*j)++];
      ++*return_value;
    }
  }

  else if (specifiers->specifier == 'f' || specifiers->specifier == 'e' ||
           specifiers->specifier == 'E' || specifiers->specifier == 'g' ||
           specifiers->specifier == 'G') {
    if ((int)(specifiers->width) == -1)
      while ((str[*j] > 47 && str[*j] < 58) || str[*j] == 'E' ||
             str[*j] == 'e' || str[*j] == '-' || str[*j] == '.')
        ++(*j);
    else if ((str[*j] > 47 && str[*j] < 58) || str[*j] == '-') {
      if (specifiers->length == 'L') {
        long double *l = va_arg(ptr_parametres, long double *);
        *l = str_to_long_double_with_width(specifiers, str, j);
      }

      else {
        double *l = va_arg(ptr_parametres, double *);
        *l = str_to_double_with_width(specifiers, str, j);
      }
      ++*return_value;
    }
  }

  else if (specifiers->specifier == 's') {
    if ((int)(specifiers->width) == -1)
      while (str[*j] != ' ' && str[*j] != '\n' && str[*j] != '\t' &&
             str[*j] != '\0')
        ++(*j);
    else if (str[*j] != ' ' && str[*j] != '\n' && str[*j] != '\t' &&
             str[*j] != '\0') {
      char *c = va_arg(ptr_parametres, char *);
      int p = 0;
      while (str[*j] != ' ' && str[*j] != '\n' && str[*j] != '\t' &&
             str[*j] != '\0')
        c[p++] = str[(*j)++];
      *(c + p) = '\0';

      ++*return_value;
    }
  }
}