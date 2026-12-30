#include <stdio.h>

void output_card_number(int N) {
    if (N <= 10) {
        printf("%d", N);
    } else {
        switch (N) {
            case 11: printf("J"); break;
            case 12: printf("Q"); break;
            case 13: printf("K"); break;
            case 14: printf("A"); break;
            case 15: printf("2"); break;
        }
    }
}

void swap(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void bubble_sort(int arr[], int N) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N-i-1; j++) {
            if (arr[j] > arr[j+1]) swap(&arr[j], &arr[j+1]);
        }
    }
}

int is_straight(int intA, int intB, int intC) {
    int cpyInt[3] = {intA, intB, intC};
    bubble_sort(cpyInt, 3);
    if (cpyInt[2] - cpyInt[1] == 1 && cpyInt[1] - cpyInt[0] == 1) {
        return 1;
    } else {
        return 0;
    }
}

void which_type_ouput(int intA, char chrA, int intB, char chrB, int intC, char chrC) {
    if (intA == intB && intB == intC)
    {
        printf("豹子-");
        output_card_number(intA);
        printf("\n");
        return ;
    }
    else if (chrA == chrB && chrB == chrC && is_straight(intA, intB, intC))
    {
        int cpyInt[3] = {intA, intB, intC};
        bubble_sort(cpyInt, 3);
        printf("同花顺-");
        output_card_number(cpyInt[2]);
        printf("\n");
        return ;
    }
    else if (is_straight(intA, intB, intC) && (chrA != chrB || chrB != chrC || chrA != chrC))
    {
        int cpyInt[3] = {intA, intB, intC};
        bubble_sort(cpyInt, 3);
        printf("顺子-");
        output_card_number(cpyInt[2]);
        printf("\n");
        return ;
    }
    else if ((intA != intB || intA != intC || intB != intC) && (chrA == chrB && chrB == chrC))
    {
        int cpyInt[3] = {intA, intB, intC};
        bubble_sort(cpyInt, 3);
        printf("同花-");
        output_card_number(cpyInt[2]);
        printf("\n");
        return ;
    }
    else if ((chrA != chrB || chrA != chrC || chrB != chrC) && !(intA == intB && intB == intC) && (intA == intB || intB == intC || intA == intC))
    {
        printf("对子-");
        if (intA == intB) output_card_number(intA);
        if (intB == intC) output_card_number(intB);
        if (intC == intA) output_card_number(intC);
        printf("\n");
        return ;
    }
    else
    {
        int cpyInt[3] = {intA, intB, intC};
        bubble_sort(cpyInt, 3);
        printf("花牌-");
        output_card_number(cpyInt[2]);
        printf("\n");
    }
}

int main() {
    int N;
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        int intA, intB, intC, chrA, chrB, chrC;
        scanf("%d%c %d%c %d%c", &intA, &chrA, &intB, &chrB, &intC, &chrC);
        which_type_ouput(intA, chrA, intB, chrB, intC, chrC);
    }
    return 0;
}