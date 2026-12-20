#include<stdio.h>
#include<string.h>
int main()
{
    char dest[20];
    strcpy(dest,"hello");
    printf("dest=%s\n",dest);
    strcat(dest,"world");
    printf("拼接后 dest=%s\n",dest);
    char s1[]="abc";
    char s2[]="abc";
    char s3[]="abd";
    printf("s1和s2比较结果=%d\n",strcmp(s1,s2));
    printf("s1和s3比较结果=%d\n",strcmp(s1,s3));
    return 0;
}