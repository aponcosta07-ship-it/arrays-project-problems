//p2 display even and odd numbers
#include <stdio.h>

int main()
{
    int x;
    int e[11];

    for(int i=1;i<=10;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
        }
    for(int i=0;i<=10;i++)
        {
        if(e[i]%2==0)
            printf("even number: %d\n",e[i]);
        else
            printf("odd number: %d\n",e[i]);
        }
}
