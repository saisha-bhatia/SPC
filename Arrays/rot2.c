#include <stdio.h>
int main()
{
    int r,c,r1,r2,c1,c2,temp;
    scanf("%d %d",&r,&c);
    int a[r][c];
    for(int i=0;i<=r;i++)
    {
        for(int j=0;j<=c;j++)
    {
        scanf("%d ",&a[i][j]);
    }
        
    }
    printf("\n====================================");
     for(int i=0;i<=r;i++)
    {
        for(int j=0;j<=c;j++)
    {
        printf("%d ",a[i][j]);
    }
    printf("\n");
        
    }
    int total=r*c;
   
    printf("\n====================================");
    for(int k=0;k<total/2;k++)
    {
        r1=k/c;
        c1=k%c;
        r2=(total-1-k)/c;
        c2=(total-1-k)%c;
        int temp=a[r1][c1];
        a[r1][c1]=a[r2][c2];


    }
    printf("\n====================================");
   
 for(int i=0;i<=r;i++)
    {
        for(int j=0;j<=c;j++)
    {
        printf("%d ",a[i][j]);
    }
    printf("\n");
}
        




}