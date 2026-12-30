#include <stdio.h>

enum {
    MAX_SIZE = 101
};

int find_max_index(int arr[], int N) {
    int max_i = 0;
    for (int i = 1; i < N; i++) {
        if (arr[i] > arr[max_i]) max_i = i;
    }
    return max_i;
}

int main( void ) {
    int N;
    int arr[MAX_SIZE];
    scanf("%d", &N);
    for (int i = 0; i < N; i++) scanf("%d", &arr[i]);

    int max_i = find_max_index(arr, N);
    
    printf("最高成绩=%d", arr[max_i]);
    return 0;
}