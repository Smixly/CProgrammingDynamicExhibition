#include <stdio.h>
#include <string.h>

enum CONSTRAITS {
    MAX_SIZE = 64
};

typedef struct REGION {
    char name[MAX_SIZE];
    double area;
} region;

int main() {
    region R[] = {
        {"北京市", 1.7},
        {"天津市", 1.2},
        {"河北省", 19},
        {"山西省", 16},
        {"内蒙古自治区", 118},
        {"辽宁省", 15},
        {"吉林省", 19},
        {"黑龙江省", 46},
        {"上海市", 0.634},
        {"江苏省", 10},
        {"浙江省", 10},
        {"安徽省", 14},
        {"福建省", 12},
        {"江西省", 17},
        {"山东省", 16},
        {"河南省", 17},
        {"湖北省", 19},
        {"湖南省", 21},
        {"广东省", 18},
        {"广西壮族自治区", 24},
        {"海南省", 3.4},
        {"重庆市", 8.2},
        {"四川省", 49},
        {"贵州省", 18},
        {"云南省", 39},
        {"西藏自治区", 120.28},
        {"陕西省", 21},
        {"甘肃省", 43},
        {"青海省", 72},
        {"宁夏回族自治区", 6.6},
        {"新疆维吾尔自治区", 166},
        {"香港特别行政区", 0.1104},
        {"澳门特别行政区", 0.0029},
        {"台湾省", 3.6}
    };

    char name[MAX_SIZE];
    double sum = 0;
    int N = sizeof(R) / sizeof(R[0]);

    while (scanf("%63s", name) == 1) {
        name[strcspn(name, "\n")] = '\0';
        for (int i = 0; i < N; i++) {
            if (strcmp(name, R[i].name) == 0) {
                sum += R[i].area;
                break;
            }
        }
    }

    printf("%.4lf\n", sum);
}