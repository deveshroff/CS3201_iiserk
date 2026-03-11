#include <stdio.h>
#include <stdlib.h>

typedef struct node //define struct node
{
	int info; //info
	struct node* link; //link
}node;

node* addatbeg(node* start, int item); //declaring the functions used
node* addatend(node* start, int item);
node* input_bin_list();
int count_nodes(node* start);
void display_list(node* start);

void main()
{
	node* start1; //initialize the nodes for the two lists
	node* start2;
	printf("Input first binary number:\n");//take user input
	start1=input_bin_list();
	printf("Input second binary number:\n");
	start2=input_bin_list(); 
	printf("List L1:\n"); //display the two lists
	display_list(start1);
	printf("List L2:\n");
	display_list(start2);
	if (count_nodes(start1)!=count_nodes(start2)) //if lengths are different it will not perform bitwise AND
	{
		printf("The lengths are different - bitwise AND cannot be performed.\n");
	}
	else //if lengths are same
	{
		node* startand=NULL; //initialize node for L_and
		node *ptr1, *ptr2; //pointers for traversing L1 and L2
		int val;
		ptr1=start1; 
		ptr2=start2;
		val=(ptr1->info)&(ptr2->info); //first node of L_and
		startand=addatbeg(startand,val);
		ptr1=ptr1->link; //go to next node
		ptr2=ptr2->link;
		while ((ptr1!=NULL)&(ptr2!=NULL)) //traverse L1 and L2
		{
			val=(ptr1->info)&(ptr2->info); //calculate bitwise AND
			startand=addatend(startand,val);
			ptr1=ptr1->link;
			ptr2=ptr2->link; //next 
		}
		
		printf("\nList L_and (bitwise AND of L1 and L2:\n");
		display_list(startand);
		printf("The bitwise AND result is: "); //display the final list
		node* ptr=startand;
		while(ptr!=NULL)
		{
			printf("%d",ptr->info);
			ptr=ptr->link; //display the result
		}
		printf("\n");
		
	}
}
		


node* addatbeg(node* start, int item) 
{
	node* tmp;
	tmp=(node*)malloc(sizeof(node)); //allocate tmp
	tmp->info=item; //assign info
	tmp->link=start;
	start=tmp; //make tmp the start
	return start; //return new start
}

node* addatend(node* start, int item)
{
	node* tmp; 
	node* ptr;
	tmp=(node*)malloc(sizeof(node)); //allocate tmp
	tmp->info=item; //assign info
	ptr=start;
	while(ptr->link!=NULL)
	{
		ptr=ptr->link; //traverse until end
	}
	ptr->link=tmp; //place at end
	tmp->link=NULL;
	return start;
}

node* input_bin_list()
{
	int nodes;
	printf("Enter number of bits: "); //enter number of nodes
	scanf("%d",&nodes);
	node* start=NULL;
	int elem;
	printf("Enter leftmost bit: "); //start node to add at beginning
	scanf("%d",&elem);
	start=addatbeg(start,elem);
	for (int i=1;i<nodes;i++)
	{
		printf("Enter next bit: "); //other nodes input
		int elem;
		scanf("%d",&elem);
		start=addatend(start,elem); //add node
	}
	printf("List of the binary number created.\n\n");
	return start;
}

int count_nodes(node* start)
{
	node* ptr;
	int count=0; //initialize count
	ptr=start;
	while (ptr!=NULL)
	{
		count+=1; //increment counter
		ptr=ptr->link;
	}
	return count; //return count
}

void display_list(node* start)
{
	node* ptr;
	if (start==NULL)
	{
		printf("List is empty.\n"); //if no elements are there
	}
	else
	{
		ptr=start; //initialize at start
		while(ptr!=NULL)
		{
			printf("%d -> ",ptr->info); //print in arrow format
			ptr=ptr->link;
		}
		printf("NULL\n"); //print null at the end
	}
}


		

