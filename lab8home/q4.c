#include <stdio.h>

int main()
{
    float t[3][3][3], sum[3]={0};
    int i,j,k, hot=0;
    float max=0;

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            for(k=0;k<3;k++)
                scanf("%f",&t[i][j][k]);

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            for(k=0;k<3;k++)
            {
                sum[i]+=t[i][j][k];
                if(t[i][j][k]>max)
                {
                    max=t[i][j][k];
                    hot=i;
                }
            }

    for(i=0;i<3;i++)
        printf("Layer %d Avg = %.2f\n",i+1,sum[i]/9);

    printf("Hottest Layer = %d", hot+1);
    return 0;
}
