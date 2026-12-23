#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "");

    char ch;
    int h;
    int cont;
    int i, j;

    do
    {
        printf("Введите символ для построения фигуры:\n");
        if (scanf(" %c", &ch) != 1)
        {
            return 0;
        }

        printf("Введите высоту треугольника h:\n");
        if (scanf("%d", &h) != 1)
        {
            printf("Ошибка: введите целое число.\n");
            return 1;
        }

        if (h <= 0)
        {
            printf("Ошибка: высота треугольника должна быть больше нуля.\n");
        }
        else
        {
            printf("Заполненный равнобедренный треугольник:\n");
            for (i = 0; i < h; i++)
            {
                for (j = 0; j < h + i; j++)
                {
                    if (j < h - 1 - i)
                    {
                        printf(" ");
                    }
                    else
                    {
                        printf("%c", ch);
                    }
                }
                printf("\n");
            }
        }

        printf("Продолжить? (любое целое число — да, 0 — нет)\n");
        if (scanf("%d", &cont) != 1)
        {
            return 0;
        }
    } while (cont != 0);

    return 0;
}
