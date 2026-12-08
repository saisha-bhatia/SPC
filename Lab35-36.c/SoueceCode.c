#include <stdio.h> 
int main() 
{    
    int i, a = 0, b = 1, next, n, sum = 0;    /* (a) First 10 Fibonacci numbers */    
    printf("(a) First 10 Fibonacci numbers: ");    
    for (i = 1; i <= 10; i++)    
    {        
        printf("%d ", a);        
        next = a + b;  a = b;  b = next;    
    }    /* (b) Sum of even numbers till N */    
    printf("\n\n(b) Enter N: ");    
    scanf("%d", &n);    
    for (i = 2; i <= n; i += 2)        
    sum += i;    
    printf("    Sum of even numbers till %d = %d\n", n, sum);    /* (c) break, continue and goto */    
    printf("\n(c) Using continue (skip 5) and break (stop at 9): ");    
    for (i = 1; i <= 15; i++)    
    {          
    if (i == 5)            
    continue;        
    if (i == 9)           
    break;        
    printf("%d ", i);    
    printf("\n    Using goto: ");    
    i = 1; 
    loop:    
    if (i <= 5)    
    {        
        printf("%d ", i);        
        i++;        
        goto loop;    
    }    
    printf("\n");  
}  
    return 0;
}