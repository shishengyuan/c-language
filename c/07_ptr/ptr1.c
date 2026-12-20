#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;
    printf("a的值为:%d\n",a);
    printf("a的地址是%p\n",&a);
    printf("p存的地址是:%p\n",p);
    printf("通过p找到的值是:%d\n",*p);
    *p=20;
    printf("修改后a的值是:%d\n",a);
    return 0;
}