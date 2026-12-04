#include <stdio.h>
int main()
{
   char name[100];
   int bs;
   int hra;
   int da;
   int gross=0;
   printf("ENTER NAME OF THE EMPLOYEE");
   scanf("%s",name);
   printf("ENTER BASIC SALARY OF THE EMPLOYEE");
   scanf("%d,&bs");
   print("ENTER HOUSE RENT ALLOWANCE");
   scanf("%d,&hra");
   printf("ENTER DEARNESS ALLOWANCE");
   scanf("%d",&da);
   gross=bs+hra+da;
   printf("THE GROSS SALARY OF THE EMPLOYEE : %d",&gross);
   return 0;s
}