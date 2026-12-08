#include <stdio.h> 
#include <string.h> 
void reverse(char s[]) 
{    
    int i, j = strlen(s) - 1;    
    char t;    
    for (i = 0; i < j; i++, j--)    
    {        
        t = s[i];  s[i] = s[j];  s[j] = t;    
    } 
} 
int main() 
{    
    char s1[100], s2[100], s3[200];    
    int choice;    
    printf("Enter first string : ");    
    scanf("%s", s1);    
    printf("Enter second string: ");    
    scanf("%s", s2);    
    do    {        
        printf("\n===== MENU =====\n");        
        printf("1. Length (strlen)\n2. Concatenate (strcat)\n3. Copy (strcpy)\n");        
        printf("4. Compare (strcmp)\n5. Reverse\n6. Exit\n");        
        printf("Enter your choice: ");        
        scanf("%d", &choice);        
        switch (choice)        
        {            
            case 1:                
            printf("Length of \"%s\" = %zu\n", s1, strlen(s1));                
            break;            
            case 2:                
            strcpy(s3, s1);                
            strcat(s3, s2);                
            printf("Concatenated string = %s\n", s3);                
            break;            
            case 3:                
            strcpy(s3, s1);               
             printf("Copied string = %s\n", s3);               
              break;            
              case 4:                
              if (strcmp(s1, s2) == 0)                    
              printf("Strings are equal\n");               
               else                    
               printf("Strings are not equal\n"); 3738               
                break;            
                case 5:                
                strcpy(s3, s1);                
                reverse(s3);                
                printf("Reverse of \"%s\" = %s\n", s1, s3);                
                break;            
                case 6:                
                printf("Exiting program...\n");               
                 break;            
                 default:                
                 printf("Invalid choice\n");        
                }    
            }
             while (choice != 6);    
             return 0; 
            }