//p10 calculate the sum of even and odd numbers
#include <stdio.h>

int main()
{
   int sum=0,sum2=0;
    int e[5];


    for(int i=1;i<6;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
        }
    for(int i=1;i<6;i++)
        {if(e[i]%2==0)
            sum=e[i]+sum;


    if(e[i]%2!=0)
            sum2=e[i]+sum2;
        }

printf("sum of even numbers =%d\n",sum);

printf("sum of odd numbers =%d\n",sum2);


}
