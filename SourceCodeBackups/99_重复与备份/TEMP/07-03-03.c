#include <stdio.h>

void swap(float* a, float* b) {
    float tmp = *a;
    *a = *b;
    *b = tmp;
}

void selection_sort(float arr[], int N) {
    // for (int i = 0; i < N; i++) {
    //     // 假设当前 i 是最小值下标
    //     int minIndex = i;

    //     // 在剩余元素中找最小值
    //     for (int j = i + 1; j < N; j++)
    //         if (arr[j] < arr[minIndex])
    //             minIndex = j;

    //     // 如果最小值不是当前元素，则交换
    //     if (minIndex != i) swap(&arr[i], &arr[minIndex]);
    // }

    for (int i = 0; i < N; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < N; j++)
            if (arr[j] > arr[maxIndex])
                maxIndex = j;
        if (maxIndex != i) swap(&arr[i], &arr[maxIndex]);
    }
}

int main() {
    int N;
    scanf("%d", &N);
    float arr[N];
    for (int i = 0; i < N; i++) scanf("%f", &arr[i]);

    selection_sort(arr, N);
    for (int i = 0; i < N; i++) printf("%.0f ", arr[i]);

    return 0;
}
