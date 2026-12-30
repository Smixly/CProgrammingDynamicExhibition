#include <stdio.h>
#include <string.h>

const int MAX_SIZE = 201;

int main(void) {
    char pass_str[MAX_SIZE];
    fgets(pass_str, sizeof pass_str, stdin);
    pass_str[strcspn(pass_str, "\n")] = '\0';

    char pass_you[MAX_SIZE];
    int try = 0;
    while (try < 3) {
        try++;
        fgets(pass_you, sizeof pass_you, stdin);
        pass_you[strcspn(pass_you, "\n")] = '\0';
        if (strcmp(pass_str, pass_you) == 0) {
            printf("[第%d次]密码正确，欢迎光临!\n", try);
            return 0;
        } else {
            printf("[第%d次]密码错误，请重试.\n", try);
        }
    }
    printf("已错误3次，再见!\n");
    return 0; 
}