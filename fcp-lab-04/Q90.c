#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int total = 0, count = 0;

    printf("Enter a string: ");
    gets(str);

    p = str;

    while(*p != '\0')
    {
        total++;

        if(*p != ' ')
            count++;

        p++;
    }

    printf("Length including spaces = %d", total);
    printf("\nLength excluding spaces = %d", count);

    return 0;
}
