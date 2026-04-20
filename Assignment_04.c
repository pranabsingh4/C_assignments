#include<stdio.h>
void main()
{
int bs;
float hra,ta,pt,gs,ns;
printf("Enter basic salary");
scanf("%d",&bs);
hra = bs*0.1;
ta = bs*0.05;
gs = bs+hra+ta;
pt = 0.02*gs;
ns =  gs-pt;
printf("%d\n%f\n%f\n%f\n%f\n%f",bs,hra,ta,gs,pt,ns);
}
