#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
    double a, b, h, x, y;
    double x_min, x_max, y_min, y_max;
    int i, count;

#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    printf("Введите начало, конец интервала и шаг:\n");
    if (scanf("%lf%lf%lf", &a, &b, &h) != 3 || !(a <= b && h > 0)) {
        printf("Нужны три числа, a <= b и h > 0.\n");
        return 1;
    }

    /* Число шагов считаем заранее, чтобы не накапливать ошибку при сложении. */
    if (!((b - a) / h <= 1000000)) {
        printf("Слишком много шагов. Увеличьте шаг.\n");
        return 1;
    }
    count = (int)((b - a) / h + 1e-9);
    x_min = x_max = a;
    y_min = y_max = fabs(a - 2) + a * a;

    printf("%10s %12s\n", "x", "y");
    for (i = 0; i <= count; i++) {
        x = a + i * h;
        if (x > b)
            x = b;
        y = fabs(x - 2) + x * x;
        printf("%10.6g %12.4f\n", x, y);
        if (y < y_min) {
            y_min = y;
            x_min = x;
        }
        if (y > y_max) {
            y_max = y;
            x_max = x;
        }
    }

    printf("Минимум %.4f при x = %.6g\n", y_min, x_min);
    printf("Максимум %.4f при x = %.6g\n", y_max, x_max);
    return 0;
}
