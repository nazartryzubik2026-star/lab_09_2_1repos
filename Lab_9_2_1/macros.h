#pragma once
#include <stdio.h>

#define Z 2 // Константа для умовної компіляції (змінити на <= 1 для іншої гілки)

#define SQR(x) ((x) * (x))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))

#define PRINTR(w) puts("Rezultat:"); \
                  printf(#w " = %.4f\n", (double)(w))