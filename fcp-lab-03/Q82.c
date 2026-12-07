#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];
    int i, words=1, characters=0;

    printf("Enter a string: ");
    gets(str);

    for(i=0; str[i]!='\0'; i++)
    {
        if(str[i]!=' ')
            characters++;

        if(str[i]==' ' && str[i+1]!=' ' && str[i+1]!='\0')
            words++;
    }

    if(characters==0)
        words=0;

    printf("Total characters = %d", characters);
    printf("\nTotal words = %d", words);

    return 0;
}
