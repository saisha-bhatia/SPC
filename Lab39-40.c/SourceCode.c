#include <stdio.h> 
long factorial(int n) 
{    
    long f = 1;    
    for (int i = 2; i <= n; i++)        
    f *= i;    
    return f; 
} 
int isPrime(int n) 
{    
    if (n < 2) 
    return 0;    
    for (int i = 2; i * i <= n; i++)        
    if (n % i == 0) 
    return 0;    
    return 1; 
} 
void swap(int *x, int *y) 
{    
    int t = *x;    
    *x = *y;    
    *y = t; 
} 
int main() 
{    
    int n, a, b;    
    printf("Enter a number: ");    
    scanf("%d", &n);    
    printf("Factorial of %d = %ld\n", n, factorial(n));    
    printf("%d is %s\n", n, isPrime(n) ? "a prime number" : "not a prime number");    
    printf("\nEnter two numbers to swap: ");    
    scanf("%d %d", &a, &b);    
    printf("Before swapping: a = %d, b = %d\n", a, b);    
    swap(&a, &b);    
    printf("After swapping : a = %d, b = %d\n", a, b);    
    return 0; 
}