#include <stdio.h>
void printArray(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\n");
}
int findMax(int arr[],int size)
{
    int max=arr[0];
    for(int i=1;i<size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    return max;
}
int main()
{
    int nums[5]={23,8,45,12,37};
    printf("数组内容：\n");
    printArray(nums,5);
    int max=findMax(nums,5);
    printf("最大值为:%d\n",max);
    return 0;
}