#include <stdio.h>

int main()
{
    int marks[2][3][3], i, j, k;
    int classTop[2]={0}, studentTop[2]={0};
    int overall=0, cTop=0, sTop=0;

    for(i=0;i<2;i++)
        for(j=0;j<3;j++)
            for(k=0;k<3;k++)
                scanf("%d",&marks[i][j][k]);

    for(i=0;i<2;i++)
        for(j=0;j<3;j++)
        {
            int sum=0;
            for(k=0;k<3;k++)
                sum+=marks[i][j][k];

            if(sum>classTop[i])
            {
                classTop[i]=sum;
                studentTop[i]=j;
            }

            if(sum>overall)
            {
                overall=sum;
                cTop=i;
                sTop=j;
            }
        }

    for(i=0;i<2;i++)
        printf("Top Performer of Class %d: Student %d with %d marks\n",
               i+1,studentTop[i]+1,classTop[i]);

    printf("Overall Topper: Class %d Student %d with %d marks",
           cTop+1,sTop+1,overall);

    return 0;
}
