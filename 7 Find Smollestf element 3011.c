// Write a C program find smollest elements in array
#include<stdio.h>
int main()
{
	int marks[5];
	int i;
	int max;
	
	for (i=0;i<5;i++)
	{
		printf("Enter here your %d th element\t:",i);
		scanf("%d",&marks[i]);
		
	}
	max=marks[0];
	for(i = 1; i < 5; i++)
    {
        if(marks[i] < max)
            max = marks[i];
      
    }

    printf("\nSmallest Number = %d", max);

	return 0;
	
}
