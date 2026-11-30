// Write a C program aveage of its elements
#include<stdio.h>
int main()
{
	int marks[5];
	int i;
	int sum=0;
	float avg;
	for (i=0;i<5;i++)
	{
		printf("Enter here your %d th element\t:",i);
		scanf("%d",&marks[i]);
		sum=sum+marks[i];
	}
	avg= sum/5;
	printf("Average of elements = %.2f",avg);
	
	
	
	return 0;
	
}
