#include<stdio.h>
#include<conio.h>
void main()
{
  int a,b,c;
  printf("enter 1st value :");
  scanf("%d",&a);
  printf("enter 2nd value:");
  scanf("%d",&b);
  printf("enter 3rd value:");
  scanf("%d",&c);
  	if(a==b)
  	{
  		if(b!=c)
  		{
  			printf("b and c  number are not equal \n");
  		} 
  		else
  		{
  		  	printf("a and b  number are  equal \n");
  		}
	}
	else
  	{
  		printf("else part a and b numder are not equal \n");
  	}
   getch();
}
