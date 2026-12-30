#include<stdio.h>

int add(int n){
    static int s = 0;
    s += n;
    return s;
}

int main(){
    int n,a,s;
    scanf("%d",&n);
    while(n--){
        scanf("%d",&a);
        s=add(a);
    } 
    printf("%d",s);
    return 0;
}