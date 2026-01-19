// c language program to understand while loop
#include<stdio.h>
void main()
{
	int i=1;
	printf("inc order loop \n");
	while(i>=10)
	{
		printf(" %d \t",i);
		i++;
	}
	printf("\ndec order loop \n");
	i=10;
	while(i>=1)
	{
		printf("%d \t",i);
		i++;
	}
	getch();
}
