//p6 find the minimum value
#include <stdio.h>

int main()
{
    int min;
    int e[11];

    for(int i=1;i<=10;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
        if(min<e[i])
            min = min;
        else
            min = e[i];
        }
    printf("min=%d",min);
}
