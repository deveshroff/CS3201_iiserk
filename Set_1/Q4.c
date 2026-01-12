#include<stdio.h>
#include<string.h>
#include<stdlib.h>


void main()
{
    int *a;
    
    *a = 10;
    
    (*a)++;
    
    printf("%d\n", *a);
}
