#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "");

    int h;
    char ch;

    printf("Введите высоту треугольника: ");
    if (scanf("%d", &h) != 1 || h < 1)
    {
        printf("Высота должна быть положительным целым числом.\n");
        return 1;
    }

    printf("Введите символ заполнения: ");
    if (scanf(" %c", &ch) != 1)
    {
        return 1;
    }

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

    return 0;
}
