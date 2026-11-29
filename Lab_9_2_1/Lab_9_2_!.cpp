#include <stdio.h>
#include "macros.h"

int main() {
    double x, y, w;
    char ch;

    puts("Lab 9.2.1. Vykorystannya makrosiv ta dyrektyv preprocesora (Variant 16)");

    do {
        printf("Vvedit x: ");
        scanf_s("%lf", &x);
        printf("Vvedit y: ");
        scanf_s("%lf", &y);
        printf("Potochne znachennya Z = %d\n", Z);

#if Z > 1
        puts("Kompilyuyetsya gilka dlya Z > 1: w = min((x - z)^2, x - y)");
        w = MIN(SQR(x - Z), x - y);
#else
        puts("Kompilyuyetsya gilka dlya Z <= 1: w = max(x - y, y - z)");
        w = MAX(x - y, y - z);
#endif

        PRINTR(w);

        printf("Povtoryty? (y/n): ");
        scanf_s(" %c", &ch, 1);
    } while (ch == 'y' || ch == 'Y');

    return 0;
}