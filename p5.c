//p5 search an element in an array
#include <stdio.h>

int main()
{
    int search=0;
    int e[11];
    printf("enter the search value:");
    scanf("%d",&search);

    for(int i=1;i<=10;i++)
        {
            printf("enter integer %d:",i);
            scanf("%d",&e[i]);
        }
    for(int i=1;i<=10;i++)
        {if(e[i]==search)
             printf("element found in %d no. value\n",i);
    else
        printf("not found in %d\n",i);
        }

}
