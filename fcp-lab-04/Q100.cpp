#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    FILE *fp;
    struct student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.JAVA", "w");

    if(fp == NULL)
    {
        printf("File cannot be created");
        return 0;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s.roll);

        printf("Enter name: ");
        scanf("%s", s.name);

        printf("Enter total marks: ");
        scanf("%f", &s.marks);

        fprintf(fp, "%d %s %.2f\n",
                s.roll, s.name, s.marks);
    }

    fclose(fp);

    printf("Student details stored successfully");

    return 0;
}
