#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node{
	struct node *prev;
	char info[50];
	struct node *next;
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
		printf("%s",p->info);
		p=p->next;
	}
	printf("\n\n");
}
struct node *addatend(struct node *start,char *word)
{
	struct node *p,*tmp;
	tmp=(struct node *)malloc(sizeof(struct node));
	strcpy(tmp->info, word);

	p=start;
	if(start==NULL)
    {
        tmp->prev=NULL;
        tmp->next=NULL;
        start=tmp;
        return start;
    }
	while(p->next!=NULL)
		p=p->next;
	p->next=tmp;
	tmp->prev = p;
	tmp->next=NULL;
	//display(start);
	return start;
}

struct node *addatbeg(struct node *start,char *data)
{
	struct node *tmp;
	tmp=(struct node *)malloc(sizeof(struct node));
	strcpy(tmp->info, data);
	tmp->next=start;
	tmp->prev=NULL;
	if(start != NULL)
		start->prev=tmp;
	start=tmp;
	//display(start);
	return start;
}

struct node *create_list(struct node *start)
{
	int i,n;
	char data[50];
	printf("Enter the number of nodes : ");
	scanf("%d", &n);
	getchar();
	start=NULL;
	if(n==0)
		return start;
	printf("Enter the element to be inserted : ");
	fgets(data, sizeof(data), stdin);
	data[strcspn(data,"\n")] = '\0';

	start = addatbeg(start,data);

	for(i=2;i<=n;i++)
	{
		printf("Enter the element to be inserted : ");
		fgets(data, sizeof(data), stdin);
		data[strcspn(data,"\n")] = '\0';
		start = addatend(start,data);

	}

	display(start);

	return start;
}

struct node *del(struct node *start,char *data)
{
	struct node *tmp,*p;
	if(start==NULL)
	{
		printf("List is empty\n");
		return start;
	}
	/*Deletion of first node*/
	if(strcmp(start->info, data) == 0)
	{
		tmp=start;
		start=start->next; 
		start->prev=NULL; 
		free(tmp);
		//display(start);
		return start;
	}
	/*Deletion in between or at the end*/
	p=start;
	while(p->next!=NULL)
	{
		if(strcmp(p->next->info, data) == 0)   
		{
			tmp=p->next;
			p->next=tmp->next;
			tmp->next->prev=p;
			free(tmp);
			//display(start);
			return start;
		}
		p=p->next;
	}
	printf("Element %s not found\n",data);
	return start;
}

void abbreviation(struct node *start1, struct node **start2)
{
	struct node *p1 = start1;
	int i=0, n = 0;
	
	while(p1!=NULL)
	{
		if(strcmp(p1->info, " ") == 0)
		{
			n+=1;
			p1=p1->next;
		}
		else
		{
			p1=p1->next;
		}	
	}

	p1 = start1;
	
	*start2 = addatbeg(*start2, p1->info);
	*start2 = addatend(*start2, ". ");
	p1=p1->next;

	while(p1!=NULL)
	{
		if(strcmp(p1->info, " ") == 0 && p1->next!=NULL)
		{
			i+=1;
			
			if(i == n)
			{
				p1=p1->next;
				while(p1!=NULL)
				{
					*start2 = addatend(*start2, p1->info);
					p1=p1->next;
				}
			}
			else
			{
				*start2 = addatend(*start2, p1->next->info);
				*start2 = addatend(*start2, ". ");
				p1=p1->next;
			}
			
		}
		else
		{
			p1=p1->next;
		}
	}
	
}

int main()
{
	struct node *ll_1 = NULL, *ll_2 = NULL;

	ll_1 = create_list(ll_1);
	abbreviation(ll_1, &ll_2);

	display(ll_2);

}