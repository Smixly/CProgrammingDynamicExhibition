#include<stdio.h>
//补充定义两个无参函数的代码

void print_line() {
    printf("===========================\n");
}
void print_message() {
    printf("This is a C program.\n");
}

int main(){
    print_line();
    print_line();
    print_message();
    print_line();
    print_line();
    return 0;
}