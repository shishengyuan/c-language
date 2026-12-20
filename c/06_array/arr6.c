#include <stdio.h>
int main()
{
    int nums[5]={23,8,45,12,37};
    printf("排序前：\n");
    for(int i=0;i<5;i++)
    {
        printf("%d  ",nums[i]);
    }
    printf("\n");
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4-i;j++)
        {
            if(nums[j]>nums[j+1])
            {
                int temp=nums[j];
                nums[j]=nums[j+1];
                nums[j+1]=temp;
            }
        }
    }
    printf("排序后：\n");
    for(int i=0;i<5;i++)
    {
        printf("%d  ",nums[i]);
    }
    printf("\n");
    return 0;
}