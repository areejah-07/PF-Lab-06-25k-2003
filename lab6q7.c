#include <stdio.h>
int main()
{
    int base,exponent,i,result=1;
    printf("Enter base: ");
    scanf("%d",&base);
    printf("Enter exponent (non-negative): ");
    scanf("%d",&exponent);
    for (i=1;i<=exponent;i++)
    {
        result=result*base;
    }
    printf("Result: %d\n", result);
    return 0;
}
