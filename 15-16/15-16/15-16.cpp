#include <stdio.h>
#include <math.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "Russian");
    // Константы из задания
    const double beta = 0.35;
    const double a = 1.3;
    const double c = 9.8;

    printf("================================================\n");
    printf("ВАРИАНТ 1: x_s = k (базовый вариант)\n");
    printf("================================================\n\n");

    // Часть 1: Расчет первой формулы
    printf("ЧАСТЬ 1: z = sin(x^2) - ctg(β) + (e^x - lnβ)\n");
    printf("где β = %.2f\n", beta);
    printf("--------------------------------------------\n");
    printf("Значения x: 0.3, 1.1, 0.1\n");
    printf("--------------------------------------------\n");

    // Обрабатываем три значения x через цикл for
    double x_values[3] = { 0.3, 1.1, 0.1 };

    for (int i = 0; i < 3; i++) {
        double x = x_values[i];
        double z = sin(x * x) - 1.0 / tan(beta) + (exp(x) - log(beta));
        printf("x = %4.1f: z = %10.6f\n", x, z);
    }

    // Часть 2: Расчет второй формулы
    printf("\nЧАСТЬ 2: d = (a + √c) / sin(x_s²)\n");
    printf("где a = %.1f, c = %.1f, √c = %.6f\n", a, c, sqrt(c));
    printf("k = 0...5 (начальное=0, конечное=5, шаг=1)\n");
    printf("x_s = k\n");
    printf("--------------------------------------------\n");
    printf(" k | x_s | sin(x_s²) |        d\n");
    printf("--------------------------------------------\n");

    double sqrt_c = sqrt(c);

    for (int k = 0; k <= 5; k++) {
        double x_s = k;  // x_s равно значению k
        double sin_val = sin(x_s * x_s);

        if (fabs(sin_val) < 1e-10) {
            printf("%2d | %3.0f | %9.6f |  ОШИБКА: деление на 0!\n",
                k, x_s, sin_val);
        }
        else {
            double d = (a + sqrt_c) / sin_val;
            printf("%2d | %3.0f | %9.6f | %12.6f\n",
                k, x_s, sin_val, d);
        }
    }

    printf("--------------------------------------------\n");
    printf("\nПроблема: при k=0 получаем x_s=0 и sin(0)=0\n");
    printf("Это приводит к делению на ноль!\n");

    return 0;
}
//вариант 1
