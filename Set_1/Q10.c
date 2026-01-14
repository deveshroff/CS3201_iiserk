#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<stdbool.h>
int epanq(int x, int y)
{
	int z;
	z = 2*x + y;
	return z;
}

int opanq(int x, int y)
{
	int z;
	z = 3*y + x;
	return z;
}

int jhopanq(int x, int y)
{
	int a,b,z;
	a = x%10;
	b = y%10;
	z = a*10 + b;
	return z;
}

int random_number(int min, int max)
{
	int rd_num;
	rd_num = rand() % (max - min + 1) + min;// rd_num is the random number between min and max
	return rd_num;

}
int ghopang(int (*f1)(), int (*f2)(), int (*f3)(), int x, int y)
{
	int n1,n2,n3;
	printf("The numbers are x = %d, y = %d \n", x, y);
	printf("Give output of epanq(%d,%d) \n", x,y);
	scanf("%d", &n1);
	if(n1 == f1(x,y))
	{
		printf("Give output of opanq(%d,%d) \n", x,y);
		scanf("%d", &n2);
		if(n2 == f2(x,y))
		{
			printf("Give output of jhopanq(%d,%d) \n", x,y);
			scanf("%d", &n3);
			if(n3 == f3(n1,n2))
			{
				printf("You're not a tresspasser! \n");
			}
			else
			{
				printf("You're a tresspasser! \n");
			}
		}
		else
			{
				printf("You're a tresspasser! \n");
			}
	}
	else
			{
				printf("You're a tresspasser! \n");
			}
	
	
}

int main()
{
	int x, y;
	x = random_number(0,10);
	y = random_number(0,10);
	//printf("x = %d, y = %d \n", x,y);
	//printf("%d \n", epanq(x,y));
	//printf("%d \n", opanq(x,y));
	//printf("%d \n", jhopanq(epanq(x,y),opanq(x,y)));
	ghopang(epanq, opanq, jhopanq, x, y);
	
}
