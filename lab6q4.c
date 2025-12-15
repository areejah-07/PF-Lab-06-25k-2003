#include <stdio.h>
int main()
{
    int num, i, fact = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num==0)
    {
        fact=1;
    }
    else
    {
        for (i=1;i<=num;i++)
        {
            fact=fact*i;
        }
    }
    printf("Factorial = %d\n",fact);
}
