#include<stdio.h>
/*请在此处以下设计函数代码*/
int add2(int a, int b) {
    return a + b;
}
/*请在此处以上设计函数代码*/
int main() {
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d",add2(a,b)); //调用函数,实在参数为a和b
    return 0;
}