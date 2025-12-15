#include <stdio.h>
int main()
{
    int num,digit,reversed=0;
    printf("Enter a 4-digit number: ");
    scanf("%d",&num);
    while (num>0)
    {
        digit=num%10;
        reversed=reversed*10+digit;
        num=num/10;
    }
    printf("Reversed number: %d\n",reversed);
}
