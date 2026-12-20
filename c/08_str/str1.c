#include <stdio.h>
#include <string.h>
int main()
{
    char str1[]="hello";
    char *str2="world";
    printf("str1=%s\n",str1);
    printf("str2=%s\n",str2);
    printf("str1长度=%lu\n",strlen(str1));
    for(int i=0;str1[i]!='\0';i++)
    {
        printf("str1[%d]=%c\n",i,str1[i]);
    }
    return 0;
}