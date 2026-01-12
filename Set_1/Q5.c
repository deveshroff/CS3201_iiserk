#include<stdio.h>
#include<math.h>
#include<string.h>
typedef struct{
	char name[50];
	int id;
	float marks[3];
	char grade[3];
}STUDENT;


void inputStudentData(STUDENT *array)
{
	int i;
	for(i = 0; i<2; i++)
	{
		printf("Enter Student Name: \n");
		scanf("%s", array[i].name);
		printf("Enter Student Id: \n");
		scanf("%d", &array[i].id);
		printf("Enter Student Marks in subject 1: \n");
		scanf("%f", &array[i].marks[0]);
		printf("Enter Student Marks in subject 2: \n");
		scanf("%f", &array[i].marks[1]);
		printf("Enter Student Marks in subject 3: \n");
		scanf("%f", &array[i].marks[2]);
	}

}

void calculateStatistics(STUDENT *array)
{
	float avg;
	char grade[3];
	int i, cg;
	for(i = 0; i<2; i++)
	{
		avg = (array[i].marks[0] + array[i].marks[1] + array[i].marks[2])/3;
		cg = floor(avg/10);
		switch(cg)
		{
		case 10: strcpy(grade,"A+");
			     break;
		case 9: strcpy(grade,"A");
			    break;
		case 8: strcpy(grade,"B+");
			    break;
		case 7: strcpy(grade,"B");
			    break;
		case 6: strcpy(grade,"C");
			    break;
		case 5: strcpy(grade,"D");
			    break;
		default: strcpy(grade,"F");
			     break;
		} 

		strcpy(array[i].grade,grade);
		
	}

}
void printAllStudents(STUDENT *array)
{
	int i;
	for(i = 0; i<2; i++)
	{
		printf("%s \n", array[i].name);
		printf("%d \n", array[i].id);
		printf("%.2f ", array[i].marks[0]);
		printf("%.2f ", array[i].marks[1]);
		printf("%.2f \n", array[i].marks[2]);
		printf("%s \n", array[i].grade);
	}

}

int main()
{
	STUDENT stud[2] = {};
	inputStudentData(stud);
	calculateStatistics(stud);
	printAllStudents(stud);
}