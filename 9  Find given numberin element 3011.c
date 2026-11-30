// Write a C program find even and odd elements in array
#include<stdio.h>
int main()
{
	int marks[5];
	int i,search,found=0;
		
	for (i=0;i<5;i++)
	{
		printf("Enter here your %d th element\t:",i);
		scanf("%d",&marks[i]);
		
	}
	printf("\nEnter number to search\t: ");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(marks[i] == search)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        printf("Number Found");
    
    else
    
        printf("Number Not Found");
    
	return 0;
	
}
