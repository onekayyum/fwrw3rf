// c language program to understand inside and outside statement 
#include<stdio.h>
#include<conio.h>
void main ()
{
	int a;
	printf(" enter a number :");
	scanf("%d",&a);
	if(a==5)
	{
		printf("this program inside statement \n");
		printf("the number value is equal \n");
	}
	printf("this program outside statement \n");
	getch();
}

