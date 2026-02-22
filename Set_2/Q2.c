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
int check_equal(struct node *start1,struct node *start2)
{
	struct node *p1=start1, *p2=start2;
	int equal = 1;
	
	while(p1!=NULL)
	{
		if( (p1->info == p2->info))
		{
			equal = 0;
			p1=p1->link;
			p2=p2->link;
		}
		else
		{
			equal = 1;
			break;
		}
			
	}

	return equal;
}

int main(){
	struct node *ll_1 = NULL, *ll_2 = NULL;

	ll_1 = create_list(ll_1);

	ll_2 = create_list(ll_2);

	if (check_equal(ll_1, ll_2) == 0)
	{
		printf("They are equal!\n");

	}
	else
	{
		printf("They aren't equal!\n");
	}
}