#include <stdio.h>

int main()
{
    int age;

    printf("Enter age: ");
    scanf("%d",&age);

    if(age>=18)
        printf("Eligible for voting");
    else
        printf("Not eligible. %d years left",18-age);

    return 0;
}
