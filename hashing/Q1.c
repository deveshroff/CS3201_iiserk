#include<stdio.h>
#include<string.h>


int h_sum(char str[], int n)
{
	int len = n, i, ascii_val, sum = 0;
	for(i = 0; i<len; i++)
	{
		ascii_val = str[i];
		sum+= ascii_val;
	}

	return sum;
}

int main()
{
	char str[50] = "stop";

	printf("%d\n", h_sum(str, strlen(str)));
}