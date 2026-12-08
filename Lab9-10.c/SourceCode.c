#include <stdio.h> 
#define COLLEGE "Chitkara University" 
int globalVar = 100;          // global scope 
int main() 
{    
    int student_age = 18;     // snake_case naming    
    float markAverage = 87.5; // camelCase naming    
    char grade = 'A';    
    const int MAX_MARKS = 100;    
    printf("College       : %s\n", COLLEGE);    
    printf("Age           : %d\n", student_age);   
     printf("Average marks : %.1f out of %d\n", markAverage, MAX_MARKS);    
     printf("Grade         : %c\n", grade);    printf("Global value  : %d\n", globalVar);   
      {        int student_age = 25;   // local to this block, hides outer variable        
      printf("Inside block, student_age = %d\n", student_age);   
      }   
       printf("Outside block, student_age = %d\n", student_age);    
       return 0; 
    }