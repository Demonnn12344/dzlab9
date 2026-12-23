#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "");

    int height;
    char symbol;

    printf("Введите высоту треугольника: ");
    if (scanf("%d", &height) != 1 || height < 1)
    {
        printf("Высота должна быть положительным целым числом.\n");
        return 1;
    }

    printf("Введите символ заполнения: ");
    if (scanf(" %c", &symbol) != 1)
    {
        return 1;
    }

    int indent = height - 1;
    long long width = 1;

    while (indent >= 0)
    {
        for (int space = 0; space < indent; space++)
        {
            putchar(' ');
        }

        for (long long position = 0; position < width; position++)
        {
            putchar(symbol);
        }

        putchar('\n');
        indent--;
        width += 2;
    }

    return 0;
}
