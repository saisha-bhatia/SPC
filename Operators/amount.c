#include <stdio.h>
int main()
{
    float p, r, t, amount;
    int i;
    scanf("%f %f %f", &p, &r, &t);
    amount = p;
    for(i = 1; i <= t; i++)
    {
        amount = amount * (1 + r / 100);
    }
    printf("%.1f", amount);
    return 0;
}
