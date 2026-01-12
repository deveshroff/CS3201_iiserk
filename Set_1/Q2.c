#include<stdio.h>

int main()
{
	int a[5] = {1,2,3,4,5}, i, e, *p;
	printf("Enter the number to check: \n");
	scanf("%d", &e);

	p = a;

	for(i = 0; i < sizeof(a)/sizeof(int); i++)
	{
		if(*(p+i) == e)
		{
			a[i]+=1;
		}
	}

	for(i = 0; i < sizeof(a)/sizeof(int); i++)
	{
		
		printf("%d ", a[i]);
	}
	printf("\n");
}