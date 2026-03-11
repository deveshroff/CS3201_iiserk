//Q2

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
	printf("List is :\n");
	while(p!=NULL)
	{
		printf("%d ",p->info);
		p=p->link;
	}
	printf("\n\n");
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

//the following function traverses through the linked list calculating its length
int len(struct node *start)
{
	struct node *p = start;
	int len = 0;
	
	while(p!=NULL)
	{
		len+= 1;
		p=p->link;
	}
	
	return len;

}

//the following function compares and merges alternatingly to ll_1
struct node *compare_alternate(struct node *start1, struct node *start2)
{
	struct node *p1 = start1, *p2 = start2;
	
	int len1, len2, i = 1, j = 0;
	
	len1 = len(p1);
	len2 = len(p2);
	
	while(p2!=NULL)
	{
		if(j < len1)
		{
			p1 = addatpos(p1, p2->info, i);
			p2=p2->link;
			i+=2;  
			j+=1; 
		}
		else
		{
			p1 = addatend(p1, p2->info);
			p2=p2->link;
			//i+=1; //if len2 > len1 then elements are added one after another
		}
	}
		
		return p1;
	
		
}



int main()
{
	struct node *ll_1 = NULL, *ll_2 = NULL;
	
	ll_1 = create_list(ll_1);
	ll_2 = create_list(ll_2);
	
	ll_1 = compare_alternate(ll_1, ll_2);
	
	display(ll_1);
	
}

