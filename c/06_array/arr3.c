#include <stdio.h>
int main()
{
    int nums[5]={23,8,45,12,37};
    int max=nums[0];
    for(int i=1;i<5;i++)
    {
        if(nums[i]>max)
        {
            max=nums[i];
        }
    }
printf("最大值=%d\n",max);
}