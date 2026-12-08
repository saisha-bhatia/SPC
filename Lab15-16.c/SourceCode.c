#include <stdio.h> 
int main() 
{    
    int a, b, c, max;    
    printf("Enter three numbers: ");    
    scanf("%d %d %d", &a, &b, &c);    
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);   
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);    
    printf("\n--- Type Casting ---\n");    int i = 17, j = 5;    
    float f = 7.89;    char ch = 'A';    
    printf("i / j without cast  = %d\n", i / j);    
    printf("(float)i / j        = %.2f\n", (float)i / j);    
    printf("(int)f              = %d\n", (int)f);    
    printf("(int)ch (ASCII)     = %d\n", (int)ch);    
    printf("(char)(ch + 2)      = %c\n", (char)(ch + 2));    
    printf("(char)100           = %c\n", (char)100);    
    return 0; 
}