// c language program to understand conditional operater
#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b,c;
	a=5;
	b=10;
	c=(a==5)? a : b; // exp 1
	printf("the 1st output is : %d \n",c);
	c=(b==5)? a : b;
	printf("the 1st output is : %d \n",c);
	getch();
}
