#include <stdio.h> 
int main() 
{    
    char name[50];    
    int age;    
    float m1, m2, m3, total, avg;    
    printf("Enter name: ");    
    scanf("%s", name);    
    printf("Enter age: ");   
     scanf("%d", &age);    
     printf("Enter marks in three subjects: ");   
     scanf("%f %f %f", &m1, &m2, &m3);    
     total = m1 + m2 + m3;    avg = total / 3;    
     printf("\n------ STUDENT DETAILS ------\n");    
     printf("Name    : %s\n", name);    
     printf("Age     : %d years\n", age);    
     printf("Subject1: %6.2f\n", m1);    
     printf("Subject2: %6.2f\n", m2);   
     printf("Subject3: %6.2f\n", m3);   
     printf("Total   : %6.2f\n", total);    
     printf("Average : %6.2f\n", avg);    
return 0; 
}