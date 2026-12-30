#include <stdio.h>

int main() {
    int H, M, S, T;
    scanf("%d:%d:%d", &H, &M, &S);

    T = H * 3600 + M * 60 + S;

    if ( T == 6 * 3600 || T == 7 * 3600 || 
         T == 12 * 3600 || T == 13 * 3600 || 
         T == 17 * 3600 || T == 18 * 3600 ) {
        printf("on the way");
    } else if ( (T > 6 * 3600 && T < 7 * 3600) || 
         (T > 12 * 3600 && T < 13 * 3600) || 
         (T > 17 * 3600 && T < 18 * 3600) ) {
        printf("canteen");
    } else if ( T < 6 * 3600 || T > 18 * 3600 ) {
        printf("dormitory");
    } else {
        printf("classroom");
    }

    return 0;

}