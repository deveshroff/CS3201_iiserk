#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//corrected code
void main()
{
	int i;
	int* ptr;
	for (i=1;i<5;i++)
	{
		ptr=(int*)malloc(5*sizeof(int));
		ptr[i]=i+1;
		free(ptr); //here is the correction - free is now inside the loop
	}
	//(originally free(ptr) was here)
}
