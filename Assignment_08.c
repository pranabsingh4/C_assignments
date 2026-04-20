#include<stdio.h>
void main()
{
int a,b,c,d,t;
float avg;
printf("Enter four subjects marks");
scanf("%d%d%d%d",&a,&b,&c,&d);
if(a<40 || b<40 || c<40 || d<40) {
 printf("Failed");
}
else {
  t=a+b+c+d;
  avg=t/4;
  printf("%d\n%f\n",t,avg);
  if (avg>=70 && avg<=100) {
 	printf("Distinction");
  }
  else if (avg>=60 && avg<70) {
 	printf("First Class");
  }
  else if (avg>=40 && avg<60) {
 	printf("Second Class");
  }
  else if (avg<40 && avg>=0) {
 	printf("Failed");
  }
  else {
 	printf("Invalid input");
 }

}

}
