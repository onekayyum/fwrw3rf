// c language program to understansd static and dynamic varibles
#include<stdio.h>
#include<conio.h>
void main()
{
	int b,c;
	const int a=45;
	b=55;
	c=152;
	printf("value -> a : %d \n",a);
	printf("value -> b : %d \n",b);
	printf("value -> c : %d \n",c);
	b=75;
	c=175;
    printf(" after manupulation of value -> a : %d \n",a);
	printf(" after manupulation of value -> b : %d \n",b);
	printf(" after manupulation of value -> c : %d \n",c);
	getch();
}
