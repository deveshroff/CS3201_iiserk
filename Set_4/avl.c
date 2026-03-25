//this is an avl tree
#include <stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct node{
    int key;
    int h;
    struct node *left;
    struct node *right;
    struct node *p;
    
};

struct node* get_new_node(int key)
{
	struct node *tmp = NULL;
    	tmp = (struct node*)malloc(sizeof(struct node));
    	tmp->key = key;
    	tmp->right = NULL;
    	tmp->left = NULL;
    	tmp->p = NULL;
    	tmp->h = 1;
    	return tmp;
}

void inorder(struct node *str)
{
    if (str == NULL)
    {
        return;
    }
    else
    {
    	inorder(str->left);
    	printf("%d ", str->key);
    	printf("Height = %d \n", str->h);
    	inorder(str->right);
    }
}

void insert(struct node *str1, int key)
{
	struct node *y = NULL, *str = str1;
	
	while(str != NULL)
	{
	y = str;
	if(key < str->key)
	{
		str = str->left;
	}
	else
	{
		str = str->right;	
	}
	}
	if (key < y->key)
	{
        	y->left = get_new_node(key);
        	y->left->p = y;
        }
    	else
        {
        	y->right = get_new_node(key);
        	y->right->p = y;
        }
	
	

}

bool search(struct node *str1, int key)
{
	struct node *str = str1;
	bool found = false;
	
	while(str != NULL)
	{
	
	if(key < str->key)
	{
		str = str->left;
	}
	else if(key > str->key)
	{
		str = str->right;	
	}
	else
	{
		found = true;
		return found;
	}
	}
	
	return found;

}
struct node* tree_min(struct node *root)
{
	struct node *str = root;
	while(str->left != NULL)
	{
		str = str->left;
	}
	
	return str; 
}
void transplant(struct node *u, struct node *v)
{
	if(u->p == u->p->left)
	{
		u->p->left = v;
	}
	else
	{
		u->p->right = v;
	}
	
	if(v != NULL)
	{
		v->p = u->p;
	}
}
void deletion(struct node *root, struct node *z)
{
	struct node *y = NULL;
	
	if(z->left == NULL)
		transplant(z, z->right);
	else if(z->right == NULL)
		transplant(z, z->left);
	else
	{
		y = tree_min(root);
		
		if(y->p != z)
		{
			transplant(y, y->right);
			y->right = z->right;
			y->right->p = y;
		}
		
		transplant(z, y);
		y->left = z->left;
		y->left->p = y;
	}
}

int main()
{
    struct node *str1;
    int i, num;
    //str1.key = 8;
    //str1.left  = NULL;
    //str1.right = NULL;
    str1 = get_new_node(8);
    
    for(i = 0; i < 5; i++)
    {
    	printf("Insert number to add\n");
    	scanf("%d", &num);
    	insert(str1, num);
    }
    
    //printf("Insert number to search\n");
    //	scanf("%d", &num);
    
    //if(search(&str1, num))
    //	printf("The number is found!\n");
    //else
    //	printf("The number is not found!\n");
    	
    inorder(str1);
    
}

