#include <stdio.h>

int main()
{
    int num,last,rest,result;

    printf("Enter number: ");
    scanf("%d",&num);

    last=num%10;
    rest=num/10;

    int temp=rest;
    int digits=0;

    while(temp>0)
    {
        digits++;
        temp/=10;
    }

    int power=1;
    for(int i=0;i<digits;i++)
        power*=10;

    result=last*power+rest;

    printf("Result = %d",result);

    return 0;
}
