#include<stdio.h>
#include<string.h>
#include<stdlib.h>


void main()
{
    int a, b, *p;
    
    a = 10;
    b = a;
    
    p = &a;
    
    (*p)++; //b++;
    
       
    printf("a = %d\n", a);
    
  }

