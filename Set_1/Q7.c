#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct{
	char *id;
	char **courses;
	int num_courses;
}STUDENT;


void print_stu(STUDENT *array, int number)
{
	int i,j, len;
	for(i = 0; i<number; i++)
	{
		printf("Student Id: %s \n", array[i].id);
		len = array[i].num_courses;
		printf("Following are the courses: \n");
		for(j = 0; j < len; j++)
		{
			printf("%s, ", array[i].courses[j]);
		}
		printf("\n");
	}

}

int main()
{
	STUDENT *students;
	int i,j, num_courses,num_students;

	printf("Enter number of students \n");
	scanf("%d", &num_students);
	students = (STUDENT*)malloc(num_students*sizeof(STUDENT));

	for(i = 0; i < num_students; i++)
	{
		printf("Enter details for Student %d below: \n", i+1);
		printf("Enter student id \n");
		students[i].id = (char*)malloc(50*sizeof(char));
		scanf("%s", students[i].id);
		printf("Enter number of courses \n");
		scanf("%d", &num_courses);
		students[i].courses = (char**)malloc(num_courses*sizeof(char*));
		students[i].num_courses = num_courses;
		printf("Enter the name of the courses \n");
		for(j = 0; j < num_courses; j++)
		{
			students[i].courses[j] = (char*)malloc((50)*sizeof(char));
			printf("Name of course %d \n", j+1);
			scanf("%s",students[i].courses[j]);

		}
	}
	printf("\nDisplaying student data \n");
	print_stu(students, num_students);
}