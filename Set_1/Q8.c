#include<stdio.h>

void f(int *arr, int len)
{
	int i, n = len;
	
	printf("n = %d\n", n);
	
	for(i = 0; i < n; i++)
	{
		printf("ele - %d\n", *(arr+i));
	}

}

void main()
{

	int array[] = {1, 2, 3, 4, 5};
	int len;
	len = sizeof(array)/sizeof(int);
	
	f(array, len);
	
}
