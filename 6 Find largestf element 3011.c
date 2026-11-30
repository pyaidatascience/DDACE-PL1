// Write a C program find largest elements in array
#include<stdio.h>
int main()
{
	int marks[5];
	int i;
	int max;
	float avg;
	for (i=0;i<5;i++)
	{
		printf("Enter here your %d th element\t:",i);
		scanf("%d",&marks[i]);
		
	}
	for(i = 1; i < 5; i++)
    {
        if(marks[i] > max)
            max = marks[i];
        
    }

    printf("\nLargest Number = %d", max);

	
	return 0;
	
}
