// c language program to understansd static and dynamic varibles
#include<stdio.h>
#include<conio.h>
void main()
{
	/*varible declaraation */
	int a,b;
	
	/* user input */
	printf("enter 1st number : ");
	scanf("%d",&a);
	printf("enter 2nd number : ");
	scanf("%d",&b);

	
	/*output display */
	printf("addition : %d + %d = %d \n",a,b,a+b);
	printf("subtration :%d - %d = %d  \n",a,b,a-b);
	printf("multiply :%d * %d = %d \n",a,b,a*b);
	printf("divide :%d / %d = %d \n",a,b,a/b);
	printf("mod : %d \n",a%b);
	getch();
}
