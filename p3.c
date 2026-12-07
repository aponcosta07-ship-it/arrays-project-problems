//p3 calculate sum and average
#include <stdio.h>

int main()
{
    int x;
    int e[11];
    int sum=0;

    for(int i=1;i<=10;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
            sum = sum + e[i];
        }

    printf("sum=%d",sum);

}
