// c language program to understand  assigment operator
#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b;
	a=50;
	b=20;
	a+=b;
	printf(" the 1st answer is %d \n",a);
	a-=b;
	printf(" the 2nd answer is %d \n",a);
	a*=b;
	printf(" the 3rd answer is %d \n",a);
	a/=b;
	printf(" the 4th answer is %d \n",a);
	a%=b;
	printf(" the 5th answer is %d \n",a);
	getch();
}
