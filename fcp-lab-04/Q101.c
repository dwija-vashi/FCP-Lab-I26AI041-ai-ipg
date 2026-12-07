#include <stdio.h>

int main()
{
    FILE *fp;
    char data[200];

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("Enter information to append:\n");
    getchar();
    fgets(data, sizeof(data), stdin);

    fprintf(fp, "%s", data);

    fclose(fp);

    printf("Information appended successfully");

    return 0;
}
