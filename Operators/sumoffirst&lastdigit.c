#include <stdio.h>
int main() {
    int n, sum;
    scanf("%d", &n);
    sum = n / 1000 + n % 10;
    printf("%d\n", sum);
    return 0;
}