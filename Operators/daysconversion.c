#include <stdio.h>
int main() {
    int days, years, weeks, d;
    scanf("%d", &days);
    years = days / 365;
    weeks = (days % 365) / 7;
    d = (days % 365) % 7;
    printf("%d %d %d\n", years, weeks, d);
    return 0;
}