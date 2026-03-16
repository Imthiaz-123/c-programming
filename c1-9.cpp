#include <stdio.h>

int main()
{
    int n,i,j,k;

    printf("Number of Rows: ");
    scanf("%d",&n);

    printf("\nPattern 1:\n");
    for(i=1;i<=n;i++)
    {
        for(k=1;k<=n-i;k++)
            printf("  ");

        for(j=i;j>=1;j--)
            printf("%d ",j);

        printf("\n");
    }

    printf("\nPattern 2:\n");
    for(i=1;i<=n;i++)
    {
        for(k=1;k<=n-i;k++)
            printf("  ");

        for(j=i;j>=1;j--)
            printf("%d ",j*j);

        printf("\n");
    }

    return 0;
}
