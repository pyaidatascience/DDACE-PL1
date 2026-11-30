// Write a C program find even and odd elements in array
#include<stdio.h>
int main()
{
	int marks[5];
	int i,even=0,odd=0;
		
	for (i=0;i<5;i++)
	{
		printf("Enter here your %d th element\t:",i);
		scanf("%d",&marks[i]);
		
	}
	
	for(i = 0; i < 5; i++)
    {
        if(marks[i] %2==0)
            even++;
        else
        	odd++;
      
    }

    printf("\nEven Numbers = %d", even);
    printf("\nOdd Numbers = %d", odd);


	return 0;
	
}
