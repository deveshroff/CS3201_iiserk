#include<stdio.h>
#include<stdlib.h>

struct node{
	int info;
	struct node *link;
};

void display(struct node *start)
{
	struct node *p;
	if(start==NULL)
	{
		printf("List is empty\n");
		return;
	}
	p=start;
	printf("List is :\n");
	while(p!=NULL)
	{
		printf("%d ",p->info);
		p=p->link;
	}
	printf("\n\n");
}
struct node *addatend(struct node *start,int data)
{
	struct node *p,*tmp;
	tmp=(struct node *)malloc(sizeof(struct node));
	tmp->info=data;
	p=start;
	while(p->link!=NULL)
		p=p->link;
	p->link=tmp;
	tmp->link=NULL;
	//display(start);
	return start;
}

struct node *addatbeg(struct node *start,int data)
{
	struct node *tmp;
	tmp=(struct node *)malloc(sizeof(struct node));
	tmp->info=data;
	tmp->link=start;
	start=tmp;
	//display(start);
	return start;
}

struct node *create_list(struct node *start)
{
	int i,n,data;
	printf("Enter the number of nodes : ");
	scanf("%d",&n);
	start=NULL;
	if(n==0)
		return start;

	printf("Enter the element to be inserted : ");
	scanf("%d",&data);
	start=addatbeg(start,data);

	for(i=2;i<=n;i++)
	{
		printf("Enter the element to be inserted : ");
		scanf("%d",&data);
		start=addatend(start,data);	
	}

	display(start);

	return start;
}

struct node *del(struct node *start,int data)
{
	struct node *tmp,*p;
	if(start==NULL)
	{
		printf("List is empty\n");
		return start;
	}
	/*Deletion of first node*/
	if(start->info==data)
	{
		tmp=start;
		start=start->link;  
		free(tmp);
		//display(start);
		return start;
	}
	/*Deletion in between or at the end*/
	p=start;
	while(p->link!=NULL)
	{
		if(p->link->info==data)   
		{
			tmp=p->link;
			p->link=tmp->link;
			free(tmp);
			//display(start);
			return start;
		}
		p=p->link;
	}
	printf("Element %d not found\n",data);
	return start;
}

void remove_duplicates(struct node *start)
{
    struct node *p1, *p2, *prev;

    p1 = start;

    while(p1 != NULL)
    {
        prev = p1;
        p2 = p1->link;

        while(p2 != NULL)
        {
            if(p1->info == p2->info)
            {
                prev->link = p2->link;
                free(p2);
                p2 = prev->link;
            }
            else
            {
                prev = p2;
                p2 = p2->link;
            }
        }

        p1 = p1->link;
    }
}

int main()
{
	struct node *ll_1 = NULL;

	ll_1 = create_list(ll_1);

	remove_duplicates(ll_1);

	display(ll_1);
}