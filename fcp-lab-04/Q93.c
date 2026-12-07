#include <stdio.h>

int main()
{
    char str[200], *p;
    int count = 0;

    printf("Enter a string: ");
    gets(str);

    p = str;

    while(*p != '\0')
    {
        if(*p != ' ' && (p == str || *(p-1) == ' '))
            count++;

        p++;
    }

    printf("Number of words = %d", count);

    return 0;
}
