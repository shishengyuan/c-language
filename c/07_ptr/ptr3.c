#include<stdio.h>
void reallychange(int *ptr)
{
    *ptr=100;
    printf("函数内部:*ptr=%d\n",*ptr);
}
int main()
{
    int a=10;
    reallychange(&a);
    printf("函数外部:a=%d\n",a);
    return 0;
}