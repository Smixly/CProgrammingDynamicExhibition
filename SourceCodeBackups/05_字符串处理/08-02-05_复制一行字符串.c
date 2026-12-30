#include<stdio.h>
#include<string.h>

int main(){
    char pa[110];
    char pb[110];
    fgets(pa,100,stdin);
    char *p= strchr(pa,'\n');//查找换行符
    if(p!=NULL) *p = '\0';  //如果有换行符就替换成\0
    strcpy(pb,pa);        //调用自定义函数复制字符串
    printf("%s",pb);
    return 0; 
}