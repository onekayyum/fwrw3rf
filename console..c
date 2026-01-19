// c language program to understand user input from console 
#include<stdio.h>
#include<conio.h> 
void main()
{
	int a,b,c; // variables 
	printf(" enter 1st number : ");
	scanf("%d",&a);
	printf(" enter 2nd number : ");
	scanf("%d",&b);
    c=a+b;
    printf("the sum is : %d \n ",c);
    c=a-b;
    printf("the sub is : %d \n ",c);
    c=a*b;
    printf("the multy is : %d \n ",c);
} 
