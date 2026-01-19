// c language program to understansd static and dynamic varibles
#include<stdio.h>
#include<conio.h>
void main()
{
	/*varible declaraation */
	int a,b;
	
	printf("Whats the value of a \n");
	scanf("%d", &a);
	
	printf("Whats the value of b \n");
	scanf("%d", &b);
	
	/*output display */
	printf("addition : %d + %d = %d \n",a,b,a+b);
	printf("subtration :%d - %d = %d  \n",a,b,a-b);
	printf("multiply :%d * %d = %d \n",a,b,a*b);
	printf("divide :%d / %d = %d \n",a,b,a/b);
	printf("mod : %d \n",a%b);
	getch();
	
}
