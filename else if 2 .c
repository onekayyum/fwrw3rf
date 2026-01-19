// c language program to understand if and else statement
#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b,c;
	printf("enter 1st number :");
	scanf("%d",&a);
	printf("enter 2nd number :");
	scanf("%d",&b);
	printf("enter 3rd number :");
	scanf("%d",&c);
	if(a==b)
	{
		printf(" Both are equal \n");
		if(b>c)
		{
			printf("b is greater then c \n");
		}
		else
		{
			printf("b is not greater then c \n");
		}
	}
	else
	{
		printf("both ae not equal or other reason \n");
	}
	getch();
}
