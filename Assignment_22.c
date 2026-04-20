#include<stdio.h>
#include<string.h>
void main()
{
char str[20],s1[20],s2[20];
int ch,l;
printf("Enter strings\n");
scanf("%s%s%s", str, s1, s2);
printf("1-Length, 2-Copy,3-Compare,4-Concatinate, 5-substring\n");
scanf("%d",&ch);
switch (ch)
{
case 1: l=strlen(str); 
	printf("Length of the String is =%d", l);
	break;
case 2:printf("Copied  String is =%s", strcpy(s1,s2));
	break;
case 3:if (strcmp(s1,s2)==0)
	 printf("They are equal");
	else
	 printf("Unequal");
	break;
case 4:strcat(s1,s2);
	printf("Concatinated String is =%s",s1);
	break;
case 5:if(strstr(s1, s2))
       printf("Substring found.\n");
       else
       printf("Substring not found.\n");
       break;
default: printf("Invalid Input");
}
}
