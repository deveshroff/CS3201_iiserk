#include<stdio.h>
#include<string.h>
#include<stdlib.h>


char* change(char *s)//changes the first character of the argument string
{
    char *s_out;
    
    s_out = (char*)malloc(sizeof(char)*(strlen(s)+1));
    
    strcpy(s_out, s);
    
    s_out[0]--; //= 'a';

    return s_out;

}



void main()
{
    char s[] = "hello", *s_out;
    
    s_out = change(s);   
    
    printf("%s %s\n", s, s_out);
    
    

}

