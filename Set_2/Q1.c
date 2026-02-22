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
	display(start);
	return start;
}

struct node *addatbeg(struct node *start,int data)
{
	struct node *tmp;
	tmp=(struct node *)malloc(sizeof(struct node));
	tmp->info=data;
	tmp->link=start;
	start=tmp;
	display(start);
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
void splitN(struct node *start1,struct node **start2,struct node **start3, int N)
{
	struct node *p1=start1, *p2=*start2, *p3=*start3;
	
	while(p1!=NULL)
	{
		if( (p1->info)%N != 0 )
		{
			if(*start2==NULL)
				*start2 = addatbeg(*start2,p1->info);
			else
				*start2 = addatend(*start2,p1->info);
		}
		else
		{
			if(*start3==NULL)
				*start3 = addatbeg(*start3,p1->info);
			else
				*start3 = addatend(*start3,p1->info);
		}
		p1=p1->link;
	}
}

int main(){
	struct node *ll_1 = NULL, *ll_2 = NULL,*ll_3 = NULL;

	ll_1 = create_list(ll_1);
	display(ll_1);

	splitN(ll_1, &ll_2, &ll_3, 4);

	display(ll_2);
	display(ll_3);
}