#include <stdio.h>

void swap(float* a, float* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void bubble_sort(float arr[], int N) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N-i-1; j++) {
            if (arr[j] > arr[j+1]) swap(&arr[j], &arr[j+1]);
        }
    }
}

int main() {
    int N;
    scanf("%d", &N);
    float score[N];
    for (int i = 0; i < N; i++) scanf("%f", &score[i]);

    bubble_sort(score, N);
    float sum = 0;
    for (int i = 1; i < N - 1; i++) sum += score[i];
    float finalScore = sum / (N - 2);

    printf("去掉一个最高分:%.0f分\n", score[N - 1]);
    printf("去掉一个最低分:%.0f分\n", score[0]);
    printf("最后得分:%.3f分",      finalScore);

    return 0;
}