#include <stdio.h>
int main()
{
    float celsius;
    float fahrenheit=0;
    printf("ENTER THE TEMPERATURE IN CELSIUS");
    scanf("%f",&celsius);
    fahrenheit=(celsius*9.0/5.0)+32.0;
    printf("THE TEMPERATURE IN FAHRENHEIT : %f",&fahrenheit);
    return 0;
}