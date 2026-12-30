#include <stdio.h>

#define MAX_CHAR     30
#define MAX_ST       110
#define FAILURE      60.

typedef struct STUDENT {
    int seed;
    char name[MAX_CHAR];
    float score;
} student;

int main() {
    int N;
    student st_arr[MAX_ST];
    scanf("%d", &N);

    float sum_score = 0;
    int fail = 0;
    for (int i = 0; i < N; i++) {
        scanf("%d %s %f", &st_arr[i].seed, st_arr[i].name, &st_arr[i].score);
        sum_score += st_arr[i].score;
        if (st_arr[i].score < FAILURE) fail++;
    }
    float avg_score = sum_score / (float)N;

    printf("总成绩=%.2f\n", sum_score);
    printf("平均成绩=%.2f\n", avg_score);
    printf("不及格%d人", fail);
    return 0;
}