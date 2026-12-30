#include <stdio.h>
#include <string.h>

enum CONSTRAITS {
    MAX_SIZE = 25,
    MAX_NUMBERS = 25
};

typedef struct INFO {
    int score;
    char name[MAX_SIZE];
} info;

void swap(info* A, info* B) {
    info tmp = *A;
    *A = *B;
    *B = tmp;
}

int cmp(info A, info B) {
    const int SWAP_SIGN = 1;
    const int HOLD_SIGN = 0;

    if (A.score != B.score) {
        return A.score < B.score;
    }

    for (int i = 0; ; i++) {
        if (A.name[i] == '\0' && B.name[i] == '\0') return HOLD_SIGN;
        if (A.name[i] == '\0') return HOLD_SIGN;
        if (B.name[i] == '\0') return SWAP_SIGN;

        if (A.name[i] != B.name[i])
            return A.name[i] > B.name[i];
        else
            continue;
    }
}

void bubble_sort(info s[], int N) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            if (cmp(s[j], s[j + 1])) swap(&s[j], &s[j+1]);
        }
    }
}

int main()
{
    int K;
    info teams[MAX_NUMBERS];
    scanf("%d", &K);
    for (int i = 0; i < K; i++) {
        scanf("%s %d", &teams[i].name, &teams[i].score);
    }

    bubble_sort(teams, K);
    int rank[MAX_NUMBERS];
    int gap = 1;
    rank[0] = 1;
    for (int i = 1; i < K; i++) {
        if (teams[i].score < teams[i - 1].score) {
            rank[i] = rank[i - 1] + gap;
            gap = 1;
        } else {
            gap++;
            rank[i] = rank[i - 1];
        }
    }

    for (int i = 0; i < K; i++) {
        printf("%4d %-20s %4d\n", rank[i], teams[i].name, teams[i].score);
    }
    return 0;
}