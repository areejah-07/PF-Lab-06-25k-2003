#include <stdio.h>
int main()
{
    double principal = 1000;
    double rate = 0.05;
    int year = 1;
    while (year <= 10)
    {
        principal = principal + (principal * rate);
        printf("Year %d: %.2lf\n", year, principal);
        year++;
    }
    return 0;
}
