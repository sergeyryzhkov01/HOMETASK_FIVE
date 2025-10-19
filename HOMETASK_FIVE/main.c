#include <stdio.h>
#include <math.h>
#include <locale.h>

#define _CRT_SECURE_NO_DEPRECATE
#define _USE_MATH_DEFINES


int main() {
    setlocale(LC_CTYPE, "RUS");
    double x, y;
    const double a = 7.1e-9;  // Константа a = 7.1 * 10^-9
    double numerator, denominator, F;

    printf("Введите значения x и y: ");
    scanf("%lf %lf", &x, &y);

    numerator = cos(pow(x, 3) + 6) - sin(y - a);
    denominator = log(pow(x, 4)) - 2 * pow(sin(x), 5);

    if (denominator == 0) {
        printf("Ошибка: деление на ноль!\n");
        return 1;
    }

    F = numerator / denominator;

    printf("Значение функции F(x, y) = %lf\n", F);

    return 0;
}
