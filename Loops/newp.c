#include <stdio.h>
int main()
{
    int mynumbers[10];
    for(int i=1; i<=3; i++)
  {
    printf("ENTER %d VALUE",i);
    scanf("%d" , &mynumbers[i]);
  }
    for(int i=1; i<=3; i++)
  {
    printf("ENTERED VALUE %d  \n" , mynumbers[i]);
  }