#include <stdio.h>
int main()
{
    int firstno ;
    int secondno ; 

    printf("ENTER  FIRST NUMBER");
    scanf ( "%d" , &firstno);
    printf("ENTER SECOND NUMBER");
    scanf( "%d" , &secondno);
    int sum = firstno + secondno ;
    printf("The summation of two numbers is %d", sum);
    return 0;
}