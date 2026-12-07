//p9 count the occurence of a value
#include <stdio.h>

int main()
{
   int count=0,n;
    int e[5];


    for(int i=1;i<6;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
        }
    printf("enter search value :");
            scanf("%d",&n);
    for(int i=1;i<6;i++)
        {if(e[i]==n)
            count++;

        }

printf("%d occured:%d times\n",n,count);


}
