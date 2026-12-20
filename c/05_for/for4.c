#include <stdio.h>
int main()
{
    for(int i=1;i<=3;i++)
    {
        for(int j=1;j<=i;j++)
        {
            if(j==2)
            {
                break;
            }
        printf("i=%d,j=%d\n",i,j);
        }
    printf("外层第%d轮结束\n",i);
    }
return 0;
}