#include <stdio.h>
int main()
{
    int r,c,x,found,repeat;
    scanf("%d %d",&r,&c);
    int a[r][c],b[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d ",&a[i][j]);
        }
    }
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d ",&b[i][j]);
        }
    }
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            found=0;
            repeat=0;
            for(int x=0;x<r;x++)
            {
                 for(int y=0;y<c;y++)
                 {
                    if(a[i][j]==b[x][y])
                    {
                        found=1;
                        printf("%d ",a[i][j]);
                    }
                 }
            }
            for(int x=0;x<i;x++)
            {
                if(a[x][y]==a[i][j])
                {
                repeat=1;
                }
            }
        
                for(int y=0;y<j;y++)
                {
                     if(a[x][y]==a[i][j])
                     {
                     repeat=1;
                     }
                    
                }
                if(found && !repeat)
                {
                    printf("%d ",a[i][j]);
                }
            }
        }


