#include <stdio.h>

int main()
{
    int seats[10][4]={0}, r, c, i, j, full=0;

    for(i=0;i<10;i++)
        for(j=0;j<4;j++)
            scanf("%d",&seats[i][j]);

    for(i=0;i<10;i++)
    {
        int count=0;
        for(j=0;j<4;j++)
            if(seats[i][j]==1) count++;
        if(count==4) full++;
    }

    for(i=0;i<10;i++)
    {
        for(j=0;j<4;j++)
            printf("%d ",seats[i][j]);
        printf("\n");
    }

    printf("Fully Booked Rows = %d", full);
    return 0;
}
