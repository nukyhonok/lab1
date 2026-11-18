#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (strcmp(argv[argc-2], "-k") != 0)
    {
        printf("Неверно использован или отсутсвует ключ -к\n");
        return 2;
    }

    if (argc < 6 || argc % 3 != 0)
    {
        printf("Неверное кол-во аргументов\n");
        return 1;
    }
    
    
}

