// Write a C program to user input Array and display sum of its elements
#include<stdio.h>
int main()
{
	int marks[5];
	int i;
	int sum=0;
	for (i=0;i<5;i++)
	{
		printf("Enter here your %d th element\t:",i);
		scanf("%d",&marks[i]);
		sum=sum+marks[i];
	}
	printf("Sum of elements = %d",sum);
	
	
	
	return 0;
	
}
