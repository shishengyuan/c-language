#include <stdio.h>
int main()
{
    int nums[5]={10,20,30,40,50};
    int sum=0;
    for(int i=0;i<5;i++)
    {
        sum=sum+nums[i];
    }
    printf("总和=%d\n",sum);
    return 0;
}