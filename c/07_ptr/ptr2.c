#include <stdio.h>
int main()
{
    int arr[5]={10,20,30,40,50};
    int *p=arr;
    printf("===用下标访问数组===\n");
    for(int i=0;i<5;i++)
    {
        printf("arr[%d]=%d\n",i,arr[i]);
    }
    printf("\n===用指针访问数组:===\n");
    for(int i=0;i<5;i++)
    {
        printf("*(p+%d)=%d\n",i,*(p+i));
    }
    printf("\n===指针自增遍历：===\n");
    p=arr;
    for(int i=0;i<5;i++)
    {
        printf("%d   ",*p);
        p++;
    }
    printf("\n");
    return 0;
}