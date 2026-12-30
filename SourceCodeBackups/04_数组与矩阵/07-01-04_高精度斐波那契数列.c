#include <stdio.h>
#include <string.h>

#define MAXN 1005

// 高精度加法：result = a + b
// 参数：a, b 为非负整数字符串，result 为结果缓冲区（至少 MAXN 字节）
// 返回：result 指针
void big_replace(char *target, char *source) {
    for (int i = 0; i < MAXN; i++) target[i] = source[i];
}

char *big_add(const char *a, const char *b, char *result) {
    int la = strlen(a), lb = strlen(b);
    int da[MAXN] = {0}, db[MAXN] = {0}, dc[MAXN + 1] = {0};
    
    for (int i = 0; i < la; i++) da[la - 1 - i] = a[i] - '0';
    for (int i = 0; i < lb; i++) db[lb - 1 - i] = b[i] - '0';
    
    int len = la > lb ? la : lb;
    for (int i = 0; i < len; i++) {
        dc[i] += da[i] + db[i];
        if (dc[i] >= 10) {
            dc[i + 1] += dc[i] / 10;
            dc[i] %= 10;
        }
    }
    if (dc[len] > 0) len++;
    
    // 写入结果
    for (int i = 0; i < len; i++) result[i] = dc[len - 1 - i] + '0';
    result[len] = '\0';
    
    return result;
}

int main() {
    int A, B;
    char fibA[MAXN] = {'1'}, fibB[MAXN] = {'1'}, fibC[MAXN];
    scanf("%d %d", &A, &B);

    if (A == 1 && B == 1) {
        printf("1");
        return 0;
    } else if (A == 2 && B == 2) {
        printf("1");
        return 0;
    } else if (A == 1 && B == 2) {
        printf("1 1");
        return 0;
    } else if (A == 1 && B > 2) printf("1 1 ");
    else if (A == 2 && B > 2) printf("1 ");

    int numThisLine = 1;
    int line = 1;
    for (int i = 3; i <= B; i++) {
        big_add(fibA, fibB, fibC);
        big_replace(fibA, fibB);
        big_replace(fibB, fibC);

        if (i >= A && i <= B) {
            printf("%s", fibC);
        } else {
            continue;
        }
        if (numThisLine == 8 && line == 1 && A < 3) {
            printf("\n");
            numThisLine = 1;
            line++;
        } else if (numThisLine == 10) {
            printf("\n");
            numThisLine = 1;
        } else {
            printf(" ");
            numThisLine++;
        }
    }
    return 0;
}