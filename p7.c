//p7 count positive,negative and zero values
#include <stdio.h>

int main()
{
    int count1=0,count2=0,count3=0;
    int e[11];

    for(int i=1;i<=10;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
        if(e[i]>0)
            count1++;
        else if(e[i]<0)
            count2++;
            else if(e[i]==0)
                count3++;
        }
    printf("positive values=%d\n",count1);
    printf("negative values=%d\n",count2);
    printf("zeros =%d\n",count3);
}
