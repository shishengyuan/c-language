#include<stdio.h>
int main()
{
    char sql[100];
    int id=1001;
    char name[]="zhangsan";
    int age=25;
    sprintf(sql,"SELECT*FROM user WHERE id=%d AND name='%s' AND age=%d",id,name,age);
    printf("%s\n",sql);
    return 0;
}