// c language program to understand conditioal or ternary operator
#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b,c;
	printf(" enter the 1st value : ");
	scanf("%d", &a);
	printf(" enter the 2nd value : ");
	scanf("%d", &b);
	c=(a==5)? a:b ;
	printf(" result output : %d ",c);
	getch();
}
