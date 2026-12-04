#include <stdio.h>
int main()
{
    char mysentence[100];
    printf("ENTER YOUR NAME : ");
    //scanf ("%S", &mysentence);
    scanf ("%50[^\n]", &mysentence);
    printf("MY NAME IS : %s", mysentence);
    return 0;
}