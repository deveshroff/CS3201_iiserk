//Q3

#include<stdio.h>
#include<stdlib.h>

struct node
{
	int info;
	struct node *link;
};
//following are standard codes for adding, creating and displaying linked list.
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
void display(struct node *start)
{
	struct node *p;
	if(start==NULL)
	{
		printf("List is empty\n");
		return;
	}
	p=start;
	printf("Number is :\n");
	while(p!=NULL)
	{
		printf("%d",p->info);
		p=p->link;
	}
	printf("\n\n");
}
struct node *create_list(struct node *start)
{
	int i,n,data;
	printf("Enter the number of digits in your number : ");
	scanf("%d",&n);
	start=NULL;
	if(n==0)
		return start;

	printf("Enter the digit starting from left : ");
	scanf("%d",&data);
	start=addatbeg(start,data);

	for(i=2;i<=n;i++)
	{
		printf("Enter the next digit from left : ");
		scanf("%d",&data);
		start=addatend(start,data);	
	}

	display(start);

	return start;
}
struct node *addatpos(struct node *start,int data,int pos)
{
	struct node *tmp,*p;
	int i;
	tmp=(struct node *)malloc(sizeof(struct node));
	tmp->info=data;
	if(pos==0)
	{
		tmp->link=start; 
		start=tmp;
		return start;
	}
	p=start;
	for(i=1; i<pos && p!=NULL; i++)
		p=p->link;
	if(p==NULL)
		printf("There are less than %d elements\n",pos);
	else
	{
		tmp->link=p->link;
		p->link=tmp;
	}	
	return start;
}

//the following function traverses through the linked list to get the sum of digits
int sum(struct node *start)
{
	struct node *p = start;
	int sum = 0;
	
	while(p!=NULL)
	{
		sum+= p->info;
		p=p->link;
	}
	
	return sum;

}

int main()
{
	struct node *ll_1 = NULL;
	
	ll_1 = create_list(ll_1);
	
	if(sum(ll_1)%3 == 0) //if sum of digits is divisible by 3, then even the number is
	{
		printf("The number is divisible by 3!\n");
	}
	else
	{
		printf("The number is not divisible by 3!\n");
	}
	
}

