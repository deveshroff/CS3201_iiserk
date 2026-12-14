#include<stdio.h>
#include<string.h>


int h_prime(char str[], int n)
{
	int ascii_val;

	if(n == 0)
		return 7;
	else
	{
		ascii_val = str[n - 1];
		return 31*h_prime(str, n - 1) + ascii_val;
	}
}

int main()
{
	char str[50] = "stop";

	printf("%d\n", h_prime(str, strlen(str)));
}