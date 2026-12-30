#include <stdio.h>

#define TEMP_SIGN  37.5
#define COUGH_SIGN 1

int is_patient(float T, int C) {
    return (T >= TEMP_SIGN && C == COUGH_SIGN);
}

int main() {
    int N, cnt = 0;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        int seed;
        float t;
        int c;
        scanf("%d %f %d", &seed, &t, &c);
        if (is_patient(t, c)) {
            printf("%d\n", seed);
            cnt++;
        }
        
    }

    printf("共%d人", cnt);
    return 0;
}