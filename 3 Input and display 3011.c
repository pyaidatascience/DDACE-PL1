// Write a C program to user input Array and display its elements
#include<stdio.h>
int main()
{
	int marks[5];
	int i;
	for (i=0;i<5;i++)
	{
		printf("Enter here your %d th element\t:",i);
		scanf("%d",&marks[i]);
	}
	printf("\n Displaying the Array Ements\n");
	for (i=0;i<5;i++)
		printf("%d\n",marks[i]);
	
	
	
	return 0;
	
}
