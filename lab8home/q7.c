#include <stdio.h>

int main()
{
    int d[3][3], k[3][3], e[3][3];
    int i,j, max=0, r=0, c=0;

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            scanf("%d",&d[i][j]);

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            scanf("%d",&k[i][j]);

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
        {
            e[i][j]=(d[i][j]*k[i][j])+(i+j);
            if(e[i][j]>max)
            {
                max=e[i][j];
                r=i;
                c=j;
            }
        }

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
            printf("%d ",e[i][j]);
        printf("\n");
    }

    printf("Max Value at (%d,%d)", r, c);
    return 0;
}
