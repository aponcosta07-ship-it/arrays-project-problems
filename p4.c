//p4 find maximum number
#include <stdio.h>

int main()
{
    int max=0;
    int e[11];

    for(int i=1;i<=10;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
        if(e[i]>max)
            max = e[i];
        else
            max = max;
        }
    printf("max=%d",max);
}
