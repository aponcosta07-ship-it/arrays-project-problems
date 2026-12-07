//p1 input and display array elements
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
        printf("value %d:%d\n",i,e[i]);
}
