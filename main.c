#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "func.h"

int main(int argc, char *argv[])
{
    if (argc < 6)
    {
        printf("Неверное кол-во аргументов\n");
        return 1;
    }

    if (strcmp(argv[argc-2], "-k") != 0)
    {
        printf("Неверно использован или отсутсвует ключ -к\n");
        return 2;
    }

    int k;
    char extra;
    if (sscanf(argv[argc-1], "%d%c", &k, &extra) != 1)
    {
        printf("Ключ -к не является числом\n");
        return 4;
    }

    if (argc % 3 != 0)
    {
        printf("Неверное кол-во аргументов\n");
        return 1;
    }
    
    int len = (argc - 3) / 3;
    char *mas = malloc(len+1);
    mas[len] = '\0';
    int j = 1;

    for (int i = 0; i < len; i++)
    {
        int first, second;
        char operator;

        // цифра
        if (read_int(argv[j++], &first)) // j = 2
        {
            free(mas);
            return 3;
        }
        
        // операратор
        if (read_char(argv[j++], &operator)) // j = 3
        {
            free(mas);
            return 3;
        }

        // цифра
        if (read_int(argv[j++], &second)) // j = 2
        {
            free(mas);
            return 3;
        }

        mas[i] = process(first, operator, second);
        printf("Ответ №%d: %d\n", i+1, mas[i]);
    }
    
    print_res(mas, k);
    
    free(mas);
    return 0;
}
