#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

bool IsIn(struct node *start1, int info)
{
	bool isin = false;
	struct node *p1 = start1;

	while(p1 != NULL)
	{
		if(p1->info == info)
		{
			isin = true;
			return isin;
		}
		else
		{
			p1 = p1->link;
		}
	}
	return isin;
}

struct node *intersection(struct node *start1, struct node *start2, struct node **start3)
{
    struct node *p1 = start1, *p2 = start2;

    while(p1 != NULL)
    {
        p2 = start2;
        while(p2 != NULL)
        {
            if(p1->info == p2->info)
            {
                printf("Found Equal\n");
                if(IsIn(*start3, p1->info) == false)
                {
	                if(*start3 == NULL)
	                {
	                	*start3 = addatbeg(*start3, p1->info);
	                }
	                else
	                {
	                	*start3 = addatend(*start3, p1->info);
	                }

	                p2=p2->link;
            	}
            	else
            	{
            		p2=p2->link;
            	}
                
            }
            else
            {
                p2=p2->link;
            }
        }

        p1 = p1->link;
    }

    return *start3;
}

struct node *union_link(struct node *start1, struct node *start2, struct node **start3)
{
    struct node *p1 = start1, *p2 = start2;

    while(p1 != NULL)
    {
                if(IsIn(*start3, p1->info) == false)
                {
	                if(*start3 == NULL)
	                {
	                	*start3 = addatbeg(*start3, p1->info);
	                }
	                else
	                {
	                	*start3 = addatend(*start3, p1->info);
	                }

	                p1=p1->link;
            	}
            	else
            	{
            		p1=p1->link;
            	}
                
            
    }
    while(p2 != NULL)
    {
                if(IsIn(*start3, p2->info) == false)
                {
	                if(*start3 == NULL)
	                {
	                	*start3 = addatbeg(*start3, p2->info);
	                }
	                else
	                {
	                	*start3 = addatend(*start3, p2->info);
	                }

	                p2=p2->link;
            	}
            	else
            	{
            		p2=p2->link;
            	}
                
            
    }

    return *start3;
}

int main()
{
	struct node *ll_1 = NULL, *ll_2 = NULL, *ll_3=NULL, *ll_4 = NULL;

	ll_1 = create_list(ll_1);
	ll_2 = create_list(ll_2);

	ll_3 = intersection(ll_1, ll_2, &ll_3);
	ll_4 = union_link(ll_1, ll_2, &ll_4);
	display(ll_3);
	display(ll_4);
}