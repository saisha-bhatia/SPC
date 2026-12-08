#include <stdio.h> 
int main() 
{    
    int a = 12, b = 5, c;    
    printf("a = %d, b = %d\n\n", a, b);    
    printf("--- Arithmetic ---\n");    
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n",           a + b, a - b, a * b, a / b, a % b);    
    printf("\n--- Relational ---\n");    
    printf("a > b  : %d\na < b  : %d\na == b : %d\na != b : %d\n",          a > b, a < b, a == b, a != b);    
    printf("\n--- Logical ---\n");    printf("(a>b && b>0) : %d\n(a<b || b>0) : %d\n!(a>b)       : %d\n",           (a > b && b > 0), (a < b || b > 0), !(a > b));    
    printf("\n--- Assignment ---\n");    c = a;  
    printf("c = a   -> c = %d\n", c);    c += b; 
    printf("c += b  -> c = %d\n", c);    c -= 3; 
    printf("c -= 3  -> c = %d\n", c);    c *= 2; 
    printf("c *= 2  -> c = %d\n", c);   
     printf("\n--- Increment / Decrement ---\n");    
     printf("a++ = %d\n", a++);    
     printf("a after a++ = %d\n", a);   
     printf("++a = %d\n", ++a);    
     printf("b-- = %d\n", b--);    
     printf("b after b-- = %d\n", b);    
     printf("--b = %d\n", --b);    a = 12; b = 5;    
     printf("\n--- Bitwise (a = 12, b = 5) ---\n");    
     printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n", a & b, a | b, a ^ b);    
     printf("~a     = %d\na << 1 = %d\na >> 1 = %d\n", ~a, a << 1, a >> 1);    
     return 0; 
    }