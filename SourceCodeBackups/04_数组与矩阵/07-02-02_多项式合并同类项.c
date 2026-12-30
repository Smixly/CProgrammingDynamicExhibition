#include <stdio.h>

enum {
    MAX_SIZE = 100
};

void read(int poly[]) {
    int P, K;
    while (scanf("%d%d", &K, &P) == 2) {
        poly[P] += K;
    }
}

void print(int poly[]) {
    int i = MAX_SIZE - 1;
    for ( ; i >= 0; i--) {
        if (poly[i] != 0) printf("[%d %d]", poly[i], i);
    }
}

int main() {
    int poly[MAX_SIZE] = {0}; //定义数组，所有元素清0
    read(poly);  //读入所有项，同时合并同类项
    print(poly); //输出多项式
    return 0;
}