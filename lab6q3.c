#include <stdio.h>
int main()
{
    int a=3,b=4,count=0;
    int num = 1;
    while(count<10)
    {
        if (num%a==0 && num%b==0)
        {
            printf("%d\n",num);
            count++;
        }
        num++;
    }
}
