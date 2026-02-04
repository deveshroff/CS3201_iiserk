//this is tree
#include<stdio.h>

struct node{
int key;
struct node *left;
struct node *right;
};


int main()
{
struct node str1, str2, str3, str4;

str1.key = 10;
str2.key = 20;
str3.key = 30;
str4.key = 40;


str1.left = &str2;
str1.right = &str3;
str2.left = &str4;
str2.right = NULL;
str3.left = NULL;
str4.right = NULL;
}
