#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void main()
{	
	float** M; //initializing M and ID
	int* ID;
	int i,j;
	int X=6; //assigning X to be number of letters of my firstname: 6
	M=(float**)malloc(X*sizeof(float*)); //allocating X float* pointers memory to M
	for(i=0;i<X;i++)
	{
		*(M+i)=(float*)malloc(5*sizeof(float)); //allocating 5 float memory to each row of M
	}
	ID=(int*)malloc(X*sizeof(int)); //allocating X memory spaces to ID
	
	//defining M
	//for this specific code, since we are not taking user input and it is assumed I know everything about the M and ID information, for convenience I am predefining a static array of all the data and taking input from there into our dynamically allocated M and ID
	float marksarr[6][5]={{87.1,83.4,88.2,89.3,79},{92.6,56.3,67.3,83.2,80.0},{78.1,89.2,88.3,90.1,79.3},{88.7,79.2,88.7,85.2,70.0},{91.2,90.5,83.5,89.2,90.1},{94.5,56.3,69.2,79.3,91.2}}; //assigning marks in the order: boards, three programming courses, maths
	for(i=0;i<X;i++) 
	{
		for(j=0;j<5;j++)
		{
			*(*(M+i)+j)=marksarr[i][j]; //take input for each element of M
		}
	}
	
	//defining the applicant IDs
	int idsarr[6]={111,222,333,444,555,666}; 
	for(i=0;i<X;i++)
	{
		*(ID+i)=idsarr[i]; //take input for each element of ID
	}
	
	//check for shortlisted candidates
	printf("\nShortlisted candidates for interview are:\n\n");
	for(i=0;i<X;i++)
	{
		float boards=**(M+i); //define variables for the criteria we want to check
		float avg=(*(*(M+i)+1)+*(*(M+i)+2)+*(*(M+i)+3))/3;
		float math=*(*(M+i)+4);
		if ((boards>=80)&&(avg>=85)&&(math>=75)) //check for the required condition
		{
			printf("Applicant ID: %d\n",*(ID+i)); //print ID of shortlisted applicants using the corresponding element for that index of the ID array
			printf("Board marks: %f, Average programming marks: %f, Maths marks: %f\n\n",boards,avg,math);
		}	
	}
	for(i=0;i<X;i++) //free rows of M first
	{
		free(M[i]);
	}
	free(M); //then free M
	free(ID); //free ID
}
	

