#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

double area_triangle(double a, double h)
{
    return a / 2.0 * h;
}

void definition_triangle(void)
{
    puts("Равнобедренный треугольник — треугольник с двумя равными сторонами.");
}

void draw_triangle(int h, char ch)
{
    int k = h - 1;
    long long w = 1;

    while (k >= 0)
    {
        for (int i = 0; i < k; i++)
        {
            putchar(' ');
        }

        for (long long j = 0; j < w; j++)
        {
            putchar(ch);
        }

        putchar('\n');
        k--;
        w += 2;
    }
}

int main(void)
{
    setlocale(LC_ALL, "");

    int n, r;
    char ch;
    double a = 0.0, h = 0.0;

    puts("1. Рассчитать площадь");
    puts("2. Вывести определение фигуры");
    puts("3. Нарисовать фигуру");
    printf("Выберите пункт меню: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 3)
    {
        puts("Ошибка: выберите число от 1 до 3.");
        return 1;
    }

    if (n == 1)
    {
        printf("Введите основание и высоту треугольника: ");
        if (scanf("%lf %lf", &a, &h) != 2 || !(a > 0 && h > 0))
        {
            puts("Ошибка: основание и высота должны быть положительными числами.");
            return 1;
        }
    }

    switch (n)
    {
        case 1:
            printf("Площадь = %g\n", area_triangle(a, h));
            break;

        case 2:
            definition_triangle();
            break;

        case 3:
            printf("Введите высоту рисунка в строках и символ: ");
            if (scanf("%d %c", &r, &ch) != 2 || r < 1)
            {
                puts("Ошибка: введите положительную целую высоту и символ.");
                return 1;
            }
            draw_triangle(r, ch);
            break;
    }

    return 0;
}
