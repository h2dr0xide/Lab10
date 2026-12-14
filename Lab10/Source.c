#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>

#include <stdio.h>
#include <math.h>

#define PI 3.14159

int parameters(double a, int s)
{
    if (a <= 45 || a >= 90 || s <= 0)
    {
        return 0;
    }

    return 1;
}

double calc_s(double a, int s)
{
    double h;

    h = (s / 2.0) * tan(a * PI / 180);

    return (s * h) / 2.0;
}

void print_param(double a, int s)
{
    double h;

    h = (s / 2.0) * tan(a * PI / 180);

    printf("\nПараметры треугольника:\n");
    printf("Угол: %.2lf градусов\n", a);
    printf("Сторона s: %d\n", s);
    printf("Высота: %.2lf\n", h);
    printf("Углы при основании: %.2lf градусов\n", a);
    printf("Вершинный угол: %.2lf градусов\n", 180 - 2 * a);
}

void draw(char c, double a, int s)
{
    int h;
    int i, j;
    int left, right;

    h = (int)((s / 2.0) * tan(a * PI / 180));

    if (h < 2)
        h = 2;

    printf("\nОстроугольный треугольник:\n\n");

    for (i = 0; i <= h; i++)
    {
        left = (s - 1) / 2 - ((s - 1) / 2) * i / h;
        right = (s - 1) / 2 + ((s - 1) / 2) * i / h;

        for (j = 0; j < s; j++)
        {
            if (i == h || j == left || j == right)
                printf("%c", c);
            else
                printf(" ");
        }

        printf("\n");
    }
}

int main()
{
    setlocale(LC_CTYPE, "RUS");
    char symbol = '*';
    double a = 60;
    int s = 12;
    int choice;
    int entered = 0;

    do
    {
        printf("Это всё о фигурах\n");
        printf("1. Задать параметры фигуры\n");
        printf("2. Нарисовать фигуру\n");
        printf("3. Вывести параметры\n");
        printf("4. Проверить параметры\n");
        printf("5. Вычислить площадь\n");
        printf("0. Выход\n");

        printf("Ваш выбор: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nВведите символ: ");
            scanf(" %c", &symbol);

            printf("Введите угол(от 45 до 90): ");
            scanf("%lf", &a);

            printf("Введите сторону s: ");
            scanf("%d", &s);

            entered = 1;

            printf("\nПараметры сохранены\n");
            break;

        case 2:
            if (entered == 1 && parameters(a, s))
            {
                draw(symbol, a, s);
            }
            else
            {
                printf("\nСначала задайте параметры\n");
            }
            break;

        case 3:
            if (entered == 1 && parameters(a, s))
            {
                print_param(a, s);
            }
            else
            {
                printf("\nПараметры отсутствуют или неверны\n");
            }
            break;

        case 4:
            if (entered == 1)
            {
                if (parameters(a, s))
                {
                    printf("\nПараметры допустимы\n");
                }
                else
                {
                    printf("\nПараметры недопустимы\n");
                }
            }
            else
            {
                printf("\nСначала задайте параметры фигуры\n");
            }
            break;

        case 5:
            if (entered == 1 && parameters(a, s))
            {
                printf("\nПлощадь треугольника: %.2lf\n",
                    calc_s(a, s));
            }
            else
            {
                printf("\nНевозможно вычислить площадь\n");
            }
            break;

        case 0:
            printf("\nПрограмма завершена.\n");
            break;

        default:
            printf("\nТакого пункта меню нет\n");
        }

    } while (choice != 0);

}
