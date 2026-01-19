//c language program to identity vowels and consonents
#include<stdio.h>
#include<conio.h>
void main()
{
	char a;
	printf("enter a alpabet to find out voels and consoment :");
	scanf("%c",&a);
	SWITCH(a);
   {
	case 'a':
	    printf("you have enterd vowels ");
	    break;
	case 'e':
	    printf("you have enterd vowels ");
	    break;
	case 'i':
	    printf("you have enterd vowels ");
	    break;
	case 'o':
	    printf("you have enterd vowels ");
	    break;
	case 'u':
	    printf("you have enterd vowels ");
		break; 
	case 'A':
	    printf("you have enterd vowels ");
	    break;
	case 'E':
	    printf("you have enterd vowels ");
	    break;
	case 'I';
	    printf("you have enterd vowels ");
	    break;
	case 'O':
	    printf("you have enterd vowels ");
	    break;
	case 'U':
	    printf("you have enterd vowels ");
		break;
	default:
	    printf("this is a consonents");
		break;
    }
    getch();
}
