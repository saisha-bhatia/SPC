#include <stdio.h>
int main() {
    int n, rev;
    scanf("%d", &n);
    rev = (n % 10) * 1000 + (n / 10 % 10) * 100 + (n / 100 % 10) * 10 + n / 1000;
    printf("%d\n", rev);
    return 0;
}