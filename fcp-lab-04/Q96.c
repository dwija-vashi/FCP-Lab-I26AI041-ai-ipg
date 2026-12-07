#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50], temp[50];
    char *p;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter string: ");
        scanf("%s", str[i]);
    }

    p = &str[0][0];

    for(i = 0; i < n-1; i++)
    {
        for(j = i+1; j < n; j++)
        {
            if(strcmp(str[i], str[j]) > 0)
            {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    printf("\nStrings in ascending order:\n");

    for(i = 0; i < n; i++)
        printf("%s\n", str[i]);

    return 0;
}
