#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    int n;
    double x, power = 1, sum = 0;
    puts("Введите число слагаемых и x в радианах:");
    if (scanf("%d%lf", &n, &x) != 2 || n < 1) return 1;
    double base = sin(x);
    for (int i = 0; i < n; i++) {
        power *= base;
        sum += power;
    }
    printf("Сумма = %.6f\n", sum);
    return 0;
}
