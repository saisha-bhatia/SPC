#include <stdio.h>

int main() {
    int scope;
    scanf("%d",&scope);
    switch(scope)
    {
        case 1:
        printf("REGISTRATION");
        break;
        case 2:
        printf("LOGIN");
        break;
        case 3:
        printf("DASHBOARD");
        break;
        case 4:
        printf("LOGOUT");
        break;
        default:
        printf("enter values between 1 to 4");

        
    }
}

