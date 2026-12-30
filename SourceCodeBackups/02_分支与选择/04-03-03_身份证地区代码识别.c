#include <stdio.h>

int main(void) {
    char s[100];
    scanf("%s", s);

    char c = s[2];

    switch (c) {
        case 'A': printf("哈尔滨"); break;
        case 'B': printf("齐齐哈尔"); break;
        case 'C': printf("牡丹江"); break;
        case 'D': printf("佳木斯"); break;
        case 'E': printf("大庆"); break;
        case 'F': printf("伊春"); break;
        case 'G': printf("鸡西"); break;
        case 'H': printf("鹤岗"); break;
        case 'J': printf("双鸭山"); break;
        case 'K': printf("七台河"); break;
        case 'L': printf("松花江地区"); break;
        case 'M': printf("绥化"); break;
        case 'N': printf("黑河"); break;
        case 'P': printf("大兴安岭地区"); break;
        case 'R': printf("农垦系统"); break;
        default: printf("地区不识别"); break;
    }

    return 0;
}