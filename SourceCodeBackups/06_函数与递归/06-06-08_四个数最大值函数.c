#include<stdio.h>
/*请在此处以下设计函数代码*/
double maxest(double arr[4]) {
    int max = arr[0];
    for (int i = 1; i < 4; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}
/*请在此处以上设计函数代码*/
int main() {
    double a, b, c, d;
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);
    double arr[] = {a, b, c, d};
    printf("%lf", maxest(arr)); //调用函数,实在参数为a和b
    return 0;
}