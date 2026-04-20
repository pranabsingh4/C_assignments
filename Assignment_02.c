#include<stdio.h>
void main()
{
int a,b,choice;
printf("Enter two numbers");
scanf("%d%d",&a,&b);
printf("1.Add\n2.Subtract\n3.Multiply\n4.Divide");
printf("Enter your choice");
scanf("%d",&choice);
switch(choice)
{
 case 1:
  {
  printf("Sum= %d", a+b);
  break;
  }
 case 2:
  {
  printf("Difference= %d", a-b);
  break;
  }
  case 3:
  {
  printf("Product= %d", a*b);
  break;
  }
  case 4:
  {
  if (b!=0)
   {
    printf("Quotient= %d", a/b);
   }
  else 
    {
    printf("Division not allowed");
   }
  break;
  }
 default:
  {
   printf("Invalid Input");
  }
}
}

