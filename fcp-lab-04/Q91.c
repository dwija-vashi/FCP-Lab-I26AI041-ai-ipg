#include <stdio.h>
int main()
{
    int n, *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p = &n;

    printf("Square = %d", (*p) * (*p));
    printf("\nCube = %d", (*p) * (*p) * (*p));

    return 0;
}
