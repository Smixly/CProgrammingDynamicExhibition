#include <stdio.h>

#define MSG__COST      0.1
#define MSG__MAX_SIZE  70

float cost_this_msg(int L) {
    return (float)(L / MSG__MAX_SIZE + (L % MSG__MAX_SIZE != 0)) * MSG__COST;
}

int main() {
    int N;
    scanf("%d", &N);
    float total_cost = 0;

    for (int i = 0; i < N; i++) {
        int length;
        scanf("%d", &length);
        total_cost += cost_this_msg(length);
    }

    printf("短信费用：%.2f元", total_cost);
    return 0;
}