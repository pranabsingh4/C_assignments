#include<stdio.h>
#include<math.h>
void main()
{
int ch,a,b,i,fact=1;
double x,y,c;
printf("Enter 1 for Addition\n");
printf("Enter 2 for Subtract\n");
printf("Enter 3 for Multiply\n");
printf("Enter 4 for Divide\n");
printf("Enter 5 for Power\n");
printf("Enter 6 for Factorial\n");
scanf("%d",&ch);
printf("Enter 2 numbers\n");
scanf("%d%d",&a,&b);
switch(ch)
{
case 1: printf("Addition is = %d",a+b);
	break;
case 2: printf("Subtract is = %d",a-b);
	break;
case 3: printf("Multiply is = %d",a*b);
	break;
case 4: if(b==0)
	  printf("Division by zero not allowed");
	else
	  printf("Division is = %d",a/b);
	break;
case 5: x=a;
        y=b;
        c= pow(x,y);
        printf("The result of the number is= %lf",c);
	break;
case 6: if (a<0)
           printf("Factorial of Negative number not allowed");
        else
        {
          for (i=1;i<=a;i++)
          fact=fact*i;
          printf("The factorial is = %d",fact);
         } 
         break;
default :
   	printf("Invalid Input");
}
}
