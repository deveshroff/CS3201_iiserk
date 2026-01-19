#include<stdio.h>
#include<stdlib.h>

void dyn_allocate(char **arr, int number, int len)
{
	int i;
	arr = (char**)malloc(number*sizeof(char*));

	for(i = 0; i < len; i++)
	{
		arr[i] = (char*)malloc((len + 1)*sizeof(char));
	}
}

int main()
{
	int number, len;
	char **array;
	printf("Enter the number of strings you want in the array? \n");
	scanf("%d", &number);
	printf("Enter the length of each string? \n");
	scanf("%d", &len);

	dyn_allocate(array, number, len);

}

