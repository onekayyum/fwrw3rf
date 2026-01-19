// c language program to understansd static and dynamic varibles
#include<stdio.h>
#include<conio.h>
void main()
{
	/*varible */
	int a,b;
	
	/* user input */
	/* dynamic values */
	printf("enter 1st number : ");
	scanf("%d",&a);
	printf("enter 2nd number : ");
	scanf("%d",&b);

	
	/*output display */
	/*arithmatic operations */
	
	printf("addition : %d + %d = %d \n",a,b,a+b);
	printf("subtration :%d - %d = %d  \n",a,b,a-b);
	printf("multiply :%d * %d = %d \n",a,b,a*b);
	printf("divide :%d / %d = %d \n",a,b,a/b);
	printf("mod : %d \n",a%b);
	getch();
}
