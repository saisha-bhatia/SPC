#include <stdio.h>
int main
{
    float eng;
    float maths;
    float cs;
    float total;
    float avg;
    printf("ENTER MARKS OBTAINED IN ENGLISH");
    scanf("%f", &eng);
    printf("ENTER MARKS OBTAINED IN MATHEMATICS");
    scanf("%f" , &maths);
    printf("ENTER MARKS OBTAINED IN cCOMPUTER SCIENCE");
    scanf("%f", &cs);
    total= eng+maths+cs;
    printf(" TOTAL MARKS : %f " , total);
    avg = total/3.0;
    printf("AVERAGE MARKS OBTAINED IS : %f" , avg);
    return 0;
    
}