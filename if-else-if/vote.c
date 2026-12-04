#include <stdio.h>
int main()
{
    int age;
    char citizenship;
    scanf("%d %c",&age,&citizenship);
    if(age>=18)
    {
        if(citizenship == 'y'|| citizenship == 'Y')
        {
            printf("ELIGIBLE TO VOTE");

        }
        else{
            printf("ELIGIBLE TO VOTE");
    }
    }
    else
    {
        printf("NOT ELIGIBLE TO VOTE");

    }

    
}