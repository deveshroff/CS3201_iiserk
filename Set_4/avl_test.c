//this is avl test code
#include<stdio.h>
#include<stdlib.h>

struct node
{
	int key;
	int h;
	struct node *p;
	struct node *left;
	struct node *right;
};

void inorder(struct node *root)
{
	struct node *str = root;
	if(str != NULL)
	{
		inorder(str->left);
		printf("%d, h = %d\n", str->key, str->h);
		inorder(str->right);
	}
}

int max(int a, int b)
{
	if( a - b >= 0)
		return a;
	else
		return b;
}

int height(struct node *str)
{
	if(str != NULL)
		return str->h;
	else
		return 0;
}

struct node* search(struct node *root, int key)
{
	struct node *str = root, *z;
	int found = 0;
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
			z = str;
			found = 1;
			break;
		}
	}

	if(found == 0)
	{
		printf("Not found!\n");
		return NULL;
	}
	else
	{
		return z;
	}
}

struct node *get_new_node(int key)
{
	struct node *z;
	z = (struct node*)malloc(sizeof(struct node));
	z->key = key;
	z->h = 1;
	z->p = NULL;
	z->left = NULL;
	z->right = NULL;

	return z;
}

struct node *left_rotate(struct node *t_root, struct node *str)
{
	struct node *root = t_root, *x = str, *y, *beta;

	y = x->right;
	beta = y->left;
	x->right = beta;

	if(beta != NULL)
		beta->p = x;

	y->p = x->p;

	if(x == root)
	{
		root = y;
	}
	else if(x == x->p->left)
	{
		x->p->left = y;
	}
	else if(x == x->p->right)
	{
		x->p->right = y;
	}

	y->left = x;
	x->p = y;

	x->h = 1 + max(height(x->left), height(x->right));
	y->h = 1 + max(height(y->left), height(y->right));

	return root;
}

struct node *right_rotate(struct node *t_root, struct node *str)
{
	struct node *root = t_root, *x = str, *y, *beta;

	y = x->left;
	beta = y->right;
	x->left = beta;

	if(beta != NULL)
		beta->p = x;

	y->p = x->p;

	if(x == root)
	{
		root = y;
	}
	else if(x == x->p->left)
	{
		x->p->left = y;
	}
	else if(x == x->p->right)
	{
		x->p->right = y;
	}

	y->right = x;
	x->p = y;

	x->h = 1 + max(height(x->left), height(x->right));
	y->h = 1 + max(height(y->left), height(y->right));

	return root;
}

struct node *balance(struct node *t_root, struct node *t_y, struct node *t_z)
{
	struct node *root = t_root, *y = t_y, *z = t_z;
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

struct node *insert(struct node *root, int key)
{
	struct node *x = root, *y = NULL, *z;

	while(x != NULL)
	{
		y = x;
		if(key < x->key)
		{
			x = x->left;
		}
		else
		{
			x = x->right;
		}
	}
	z = get_new_node(key);
	z->p = y;
	if(z->key < y->key)
	{
		y->left = z;
	}
	else
	{
		y->right = z;
	}


	while(y != NULL)
	{
		y->h = 1 + max(height(y->left), height(y->right));
		if(abs(height(y->left) - height(y->right)) == 2)
		{
			root = balance(root, y, z);
		}

		y = y->p;
	}
	return root;
	
}

int main()
{
    struct node *root;
    int i, num, total_elements;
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
    

    	
    inorder(root);
    //preorder(root);
	//postorder(root);
}