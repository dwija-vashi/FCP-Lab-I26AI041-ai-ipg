#include<stdio.h>
void length(char str[])
{
	int i;
	for(i=0;str[i]!='\0';i++)
	{
		i++;
	}
	printf("Length of string=%d", i);
}
int main()
{
	char str[100];
	printf("Enter a string: ");
	scanf("%s", str);
	length(str);
	return 0;
}
