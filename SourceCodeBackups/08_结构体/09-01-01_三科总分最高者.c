#include <stdio.h>
#include <string.h>

#define MAX_CHAR     30
#define SUBJECTS_NUM 3
#define MAX_ST       110

typedef struct STUDENT {
    char name[MAX_CHAR];
    int score;
} student;

int main() {
    student st_arr[MAX_ST];
    int cur_index = 0;
    int max_index = 0;

    while (scanf("%s", st_arr[cur_index].name) != EOF) {
        int score_in;
        st_arr[cur_index].score = 0;
        for (int i = 0; i < SUBJECTS_NUM; i++) {
            scanf("%d", &score_in);
            st_arr[cur_index].score += score_in;
        }
        if (st_arr[cur_index].score > st_arr[max_index].score) {
            max_index = cur_index;
        }
        cur_index++;
    }

    printf("%s %d", st_arr[max_index].name, st_arr[max_index].score);
    return 0;
}