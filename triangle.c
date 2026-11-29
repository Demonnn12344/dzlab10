#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

double area_triangle(double base, int h) {
    return base * h / 2.0;
}

void describe_triangle(void) {
    printf("Равнобедренный треугольник — это треугольник, у которого две стороны равны.\n");
}

void draw_triangle(int h, char symbol) {
    int i;
    long long j;

    for (i = 0; i < h; i++) {
        for (j = 0; j < h - i - 1; j++) {
            printf(" ");
        }

        for (j = 0; j <= 2LL * i; j++) {
            if (i == h - 1 || j == 0 || j == 2LL * i) {
                printf("%c", symbol);
            } else {
                printf(" ");
            }
        }

        printf("\n");
    }
}

int get_height(void) {
    int h;

    printf("Введите высоту h: ");
    if (scanf("%d", &h) != 1 || h < 1) {
        return 0;
    }

    return h;
}

double compare_triangles(double base1, int h1, double base2, int h2) {
    return area_triangle(base1, h1) - area_triangle(base2, h2);
}

int main() {
    int choice;
    int h;
    int h2;
    double base;
    double base2;
    double difference;
    char symbol;

    setlocale(LC_CTYPE, "");

    printf("1. Рассчитать площадь\n");
    printf("2. Вывести определение\n");
    printf("3. Нарисовать треугольник\n");
    printf("4. Вывести высоту\n");
    printf("5. Сравнить площади двух треугольников\n");
    printf("Выберите операцию: ");

    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 5) {
        printf("Неверный номер операции.\n");
        return 1;
    }

    if (choice == 2) {
        describe_triangle();
        return 0;
    }

    h = get_height();
    if (h == 0) {
        printf("Высота должна быть положительным целым числом.\n");
        return 1;
    }

    base = 2.0 * h - 1;

    switch (choice) {
    case 1:
        printf("Площадь треугольника = %.2f\n", area_triangle(base, h));
        break;
    case 3:
        printf("Введите символ: ");
        if (scanf(" %c", &symbol) != 1) {
            return 1;
        }
        draw_triangle(h, symbol);
        break;
    case 4:
        printf("Высота треугольника = %d\n", h);
        break;
    case 5:
        printf("Для второго треугольника.\n");
        h2 = get_height();
        if (h2 == 0) {
            printf("Высота должна быть положительным целым числом.\n");
            return 1;
        }

        base2 = 2.0 * h2 - 1;
        difference = compare_triangles(base, h, base2, h2);
        printf("Разность площадей первого и второго треугольников = %.2f\n", difference);
        break;
    }

    return 0;
}
