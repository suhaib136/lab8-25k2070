#include <stdio.h>

int main()
{
    int a[3][3], i, j, k, valid=1;

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            scanf("%d",&a[i][j]);

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            if(a[i][j]<1 || a[i][j]>9)
                valid=0;

    for(i=0;i<9;i++)
        for(j=i+1;j<9;j++)
            if(a[i/3][i%3]==a[j/3][j%3])
                valid=0;

    if(valid)
        printf("Valid Grid");
    else
        printf("Invalid Grid");

    return 0;
}
