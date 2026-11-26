#include <stdio.h>
#include <string.h>
#include "func.h"

int read_int(char* text, int* res)
{
    if (sscanf(text, "%d", res) != 1)
    {
        printf("Неверный формат числа\n");
        return 1;
    }
    return 0;
}

int read_char(char* text, char* res)
{
    if (strlen(text) != 1 || sscanf(text, "%c", res) != 1 || strchr("+-*%", *res) == NULL)
    {
        printf("Неверный формат символа\n");
        return 1;
    }
    return 0;
}

int process(int first, char operator, int second)
{
    switch (operator) 
    {
        case '+':
            return first + second;
        
        case '-':
            return first - second;

        case '*':
            return first * second;

        case '%':
            return first % second;
    }
    return 0;
}

void print_res(char* text, int key)
{
    printf("Результирующая строка: ");
    for (int i = 0; text[i] != '\0'; i++)
    {
        printf("%c", text[i] - key);
    }
    printf("\n");
}
