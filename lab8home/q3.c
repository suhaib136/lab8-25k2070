#include <stdio.h>

int main()
{
    int sales[4][5], i, j;
    int totalS[4]={0}, totalP[5]={0};
    int max=0, man=0;

    for(i=0;i<4;i++)
        for(j=0;j<5;j++)
            scanf("%d",&sales[i][j]);

    for(i=0;i<4;i++)
        for(j=0;j<5;j++)
        {
            totalS[i]+=sales[i][j];
            totalP[j]+=sales[i][j];
        }

    for(i=0;i<4;i++)
        for(j=0;j<5;j++)
            if(sales[i][j]>max)
            {
                max=sales[i][j];
                man=i;
            }

    for(i=0;i<4;i++)
    {
        printf("Salesman %d Total = %d",i+1,totalS[i]);
        if(totalS[i]>10000)
            printf(" Bonus Applied");
        printf("\n");
    }

    printf("Highest Sale by Salesman %d", man+1);
    return 0;
}
