#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    int score[3]={88,92,76};
    sprintf(s,"第一名%d分,",score[0]);
    sprintf(s+strlen(s),"第二名%d分,",score[1]);
    sprintf(s+strlen(s),"第三名%d分,",score[2]);
    s[strlen(s)-1]='\0';
    printf("%s\n",s);
    return 0;
}