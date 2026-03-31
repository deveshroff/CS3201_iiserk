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

int max(int a, int b)
{
	if(a - b >=0)
		return a;
	else
		return b;
}
int height(struct node *n)
{
    if(n == NULL) 
    	return 0;
    else
    	return n->h;
}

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
    
    inorder(str->left);
    printf("%d, Height = %d \n", str->key, str->h);
    inorder(str->right);
    
}

void preorder(struct node *str)
{
    if (str == NULL)
    {
        return;
    }
    else
    {
    	printf("%d, Height = %d \n", str->key, str->h);
    	preorder(str->left);
    	preorder(str->right);
    	
    }
}

void postorder(struct node *str)
{
    if (str == NULL)
    {
        return;
    }
    else
    {
    	
    	postorder(str->left);
    	postorder(str->right);
    	printf("%d, Height = %d \n", str->key, str->h);
    	
    }
}
struct node* left_rotate(struct node *root, struct node *x1)
{
	struct node *y, *beta, *x = x1;
	y = x->right;
	beta = y->left;
	x->right = beta;
	if(beta != NULL)
		beta->p = x;
	y->p = x->p;

	if(x == root)
		root = y;
	else if(x == x->p->left)
		x->p->left = y;
	else if(x == x->p->right)
		x->p->right = y;

	y->left = x;
	x->p = y;
	x->h = 1 + max(height(x->left), height(x->right));
	y->h = 1 + max(height(y->left), height(y->right));

	return root;
}

struct node* right_rotate(struct node *root, struct node *x1)
{
	struct node *y, *beta, *x = x1;
	y = x->left;
	beta = y->right;
	x->left = beta;
	if(beta != NULL)
		beta->p = x;
	y->p = x->p;

	if(x == root)
		root = y;
	else if(x == x->p->left)
		x->p->left = y;
	else if(x == x->p->right)
		x->p->right = y;

	y->right = x;
	x->p = y;
	x->h = 1 + max(height(x->left), height(x->right));
	y->h = 1 + max(height(y->left), height(y->right));
	return root;
}
struct node* balance(struct node *root, struct node *y1, struct node *z1)
{
	struct node *y = y1, *z = z1;
	int factor = height(y->left) - height(y->right);

	if(factor == 2 && (z->key > y->left->key))
	{
		root = left_rotate(root, y->left);
		root = right_rotate(root, y);
	}
	else if(factor == -2 && (z->key < y->right->key))
	{
		root = right_rotate(root, y->right);
		root = left_rotate(root, y);
	}
	else if(factor == 2 && (z->key < y->left->key))
	{
		root = right_rotate(root, y);
	}
	else if(factor == -2 && (z->key > y->right->key))
	{
		root = left_rotate(root, y);
	}

	return root;
}

struct node* insert(struct node *str1, int key)
{
	struct node *y = NULL, *str = str1, *z;
	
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
	if(key < y->key)
		{
        	y->left = get_new_node(key);
        	z = y->left;
        	y->left->p = y;
    	}
    else
        {
        	y->right = get_new_node(key);
        	z = y->right;
        	y->right->p = y;
        }
	while(y != NULL)
	{
		y->h = 1 + max(height(y->left), height(y->right));
		if(abs(height(y->left) - height(y->right)) == 2)
		{
			y = balance(str1, y, z);
		}
		y = y->p;
	}

	return str1;
}

struct node* search(struct node *str1, int key)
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
		return str;
	}
	}
	
	return NULL;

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
struct node* transplant(struct node *root, struct node *u, struct node *v)
{
    if (u->p == NULL)
    {
        root = v;
    }
	else if(u == u->p->left)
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

	return root;
}
struct node* deletion(struct node *root, int key)
{
	struct node *y = NULL, *x, *z;
	z = search(root, key);

	x = z->p;
	
	if(z->left == NULL)
		root = transplant(root, z, z->right);
	else if(z->right == NULL)
		root =transplant(root, z, z->left);
	else
	{
		y = tree_min(z->right);
		
		if(y->p != z)
		{
			root = transplant(root, y, y->right);
			y->right = z->right;
			y->right->p = y;
		}
		
		root = transplant(root, z, y);
		y->left = z->left;
		y->left->p = y;
	}

	while(x != NULL)
	{
		if(abs(height(x->left) - height(x->right)) == 0)
		{
			x->h = 1 + max(height(x->left), height(x->right));
		}
		else if(abs(height(x->left) - height(x->right)) == 1)
		{
			x->h = 1 + max(height(x->left), height(x->right));
			break;
		}
		if(abs(height(x->left) - height(x->right)) == 2)
		{
			if(x->right != NULL)
				x = balance(root, x, x->right);
			else
				x = balance(root, x, x->left);
		}
		x = x->p;
	}

	return root;
}



int main()
{
    struct node *root;
    int i, num, total_elements;
    //str1.key = 8;
    //str1.left  = NULL;
    //str1.right = NULL;
    printf("Insert root number\n");
    scanf("%d", &num);
    root = get_new_node(num);
    
    printf("How many elements to insert\n");
    scanf("%d", &total_elements);

    for(i = 0; i < total_elements; i++)
    {
    	printf("Insert number to add\n");
    	scanf("%d", &num);
    	root = insert(root, num);
    }
    
    //printf("Insert number to search\n");
    //	scanf("%d", &num);
    
    //if(search(&str1, num))
    //	printf("The number is found!\n");
    //else
    //	printf("The number is not found!\n");
    	
    inorder(root);
    root = deletion(root, 18);
    inorder(root);
    //preorder(root);
	//postorder(root);
}

