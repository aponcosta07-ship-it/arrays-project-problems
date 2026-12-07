//p8 reverse the array
#include <stdio.h>

int main()
{
    int count1=0,count2=0,count3=0;
    int e[11];

    for(int i=1;i<=10;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
        }
            for(int i=10;i>=1;i--)
        {
            printf(" %d:%d\n",i,e[i]);
}
}
