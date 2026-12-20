#include<stdio.h>
int main()
{
    int nums[5]={10,20,30,40,50};
    printf("逆序前：\n");
    for(int i=0;i<5;i++)
    {
        printf("%d   ",nums[i]);
    }
    printf("\n");
    for(int i=0,j=4;i<j;i++,j--)
    {
        int temp=nums[i];
        nums[i]=nums[j];
        nums[j]=temp;
    }
printf("逆序后：\n");
for(int i=0;i<5;i++)
{
    printf("%d   ",nums[i]);
}
printf("\n");
return 0;
}