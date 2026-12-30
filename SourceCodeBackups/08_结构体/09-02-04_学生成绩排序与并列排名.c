#include <stdio.h>

#define MAX_ST 110

typedef struct STUDENT
{
    int no;
    float score;
} student;

void STUDENT__swap(student* A, student* B) {
    student tmp = *A;
    *A = *B;
    *B = tmp;
}

void STUDENT__bubble_sort(student st_arr[], size_t N) {
    for (size_t i = 0; i < N; i++) {
        for (size_t j = 0; j < N - i - 1; j++) {
            if (st_arr[j].score < st_arr[j + 1].score) {
                STUDENT__swap(st_arr + j, st_arr + j+1);
            }
        }
    }
}

int main() {
    size_t N;
    student st_arr[MAX_ST];

    scanf("%zu", &N);
    for (size_t i = 0; i < N; i++) {
        scanf("%d %f", &st_arr[i].no, &st_arr[i].score);
    }
    STUDENT__bubble_sort(st_arr, N);

    int seed = 1;
    int gap = 1;
    int last_max_score = st_arr[0].score;
    printf("%d %d %.2f\n", seed, st_arr[0].no, st_arr[0].score);
    for (size_t i = 1; i < N; i++) {
        if (st_arr[i].score == last_max_score) {
            gap++;
            printf("%d %d %.2f\n", seed, st_arr[i].no, st_arr[i].score);
        } else {
            seed += gap;
            gap = 1;
            printf("%d %d %.2f\n", seed, st_arr[i].no, st_arr[i].score);
            last_max_score = st_arr[i].score;
        }
    }

    return 0;
}