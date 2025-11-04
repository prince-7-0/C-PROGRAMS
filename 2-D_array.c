#include<stdio.h>
int main()
{
    int i,j,r=3,c=3;
    //scanf("%d %d",&r,&c);
    int a[r][c];
    for(i=1;i<r+1;i++)
    {
        for(j=1;j<c+1;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=1;i<r+1;i++)
    {
        for(j=1;j<c+1;j++)
        {
            printf("%d\t",a[i][j]);
        }
		printf("\n");
    }
    return 0;    
}

