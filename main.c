#include <stdio.h>
#include <math.h>

/* Matematik-1 Odev - Turev Sorulari (Basit C Cozumu) */

/* 1. f(x) = x^(2/3) - 1/sqrt(x)  ->  f'(x) = (2/3)x^(-1/3) + (1/2)x^(-3/2) */
double s1(double x) { return (2.0 / 3.0) * pow(x, -1.0 / 3.0) + 0.5 * pow(x, -1.5); }

/* 2 ve 7. dy/dx = (dy/dt) / (dx/dt) */
double s2(double t) { return (3 * t * t - 1) / (2 * t); }      /* x=t^2+1, y=t^3-t */
double s7(double t) { return (3 * t * t - 3) / (2 * t); }      /* x=t^2,   y=t^3-3t */

/* 3. f(x) = x^cos(x)  ->  f'(x) = x^cos(x) * (cos(x)/x - sin(x)*ln(x)) */
double s3(double x) { return pow(x, cos(x)) * (cos(x) / x - sin(x) * log(x)); }

/* 6. f(x) = (x^2+1)/(x-2)  ->  f'(x) = (x^2-4x-1)/(x-2)^2 */
double s6(double x) { return (x * x - 4 * x - 1) / ((x - 2) * (x - 2)); }

/* 8. f(x) = x^sin(x)  ->  f'(x) = x^sin(x) * (cos(x)*ln(x) + sin(x)/x) */
double s8(double x) { return pow(x, sin(x)) * (cos(x) * log(x) + sin(x) / x); }

/* 10. f(x) = e^x/(x+1)  ->  f'(x) = x*e^x/(x+1)^2 */
double s10(double x) { return x * exp(x) / ((x + 1) * (x + 1)); }

/* 5. f(x) = 2x^3 - 3x^2 - 12x + 5 */
double f5(double x) { return 2 * x * x * x - 3 * x * x - 12 * x + 5; }

int main(void) {
    double x, t;

    printf("1) x degerini gir (x>0): ");
    scanf("%lf", &x);
    printf("   f'(%.2f) = %.4f\n\n", x, s1(x));

    printf("2) t=2 icin dy/dx = %.4f\n\n", s2(2));

    printf("3) x degerini gir (x>0): ");
    scanf("%lf", &x);
    printf("   f'(%.2f) = %.4f\n\n", x, s3(x));

    /* 4. f'(x) = 3x^2 - 4x + 1 = 5  ->  3x^2 - 4x - 4 = 0  ->  carpim = c/a */
    printf("4) Apsisler carpimi = %.4f\n\n", -4.0 / 3.0);

    /* 5. f'(x) = 6x^2 - 6x - 12 = 0 -> x = -1 ve x = 2 ; uc noktalar ve kritik noktalar denenir */
    double adaylar[] = {-2, -1, 2, 3};
    double max = f5(adaylar[0]);
    for (int i = 1; i < 4; i++)
        if (f5(adaylar[i]) > max) max = f5(adaylar[i]);
    printf("5) Mutlak maksimum = %.2f\n\n", max);

    printf("6) x degerini gir (x!=2): ");
    scanf("%lf", &x);
    printf("   f'(%.2f) = %.4f\n\n", x, s6(x));

    printf("7) t=2 icin dy/dx = %.4f\n\n", s7(2));

    printf("8) x degerini gir (x>0): ");
    scanf("%lf", &x);
    printf("   f'(%.2f) = %.4f\n\n", x, s8(x));

    /* 9. y = 6x^5 - 8x^4 + 2x^3 - 3x + 5 -> y'''' = 720x - 192 */
    printf("9) 4. turev: y'''' = 720x - 192\n");
    printf("   x degerini gir: ");
    scanf("%lf", &t);
    printf("   y''''(%.2f) = %.2f\n\n", t, 720 * t - 192);

    printf("10) f'(0) = %.4f\n", s10(0));

    return 0;
}