#include <stdio.h>
#include <stdlib.h>

typedef struct LINKED_LIST__NODE {
    int data;
    struct LINKED_LIST__NODE* next;
} LNode;

static void LINKED_LIST__terminate(LNode* head) {
    while (head != NULL) {
        LNode* next = head->next;
        free(head);
        head = next;
    }
}

static void LINKED_LIST__init(LNode** head) {
    *head = (LNode*)malloc(sizeof(LNode));
    (*head)->next = NULL;
}

static void LINKED_LIST__append(LNode* head, int data) {
    if (head == NULL) {
        return;
    }

    LNode* prev = head;
    LNode* cur = head->next;
    while (cur != NULL) {
        prev = cur;
        cur = cur->next;
    }

    LNode* new_node = (LNode*)malloc(sizeof(LNode));
    new_node->data = data;
    new_node->next = NULL;
    prev->next = new_node;
}

static void LINKED_LIST__print(LNode* head) {
    if (head == NULL) {
        printf("List not defined!\n");
        return;
    }

    if (head->next == NULL) {
        printf("List is empty!\n");
        return;
    }

    LNode* cur = head->next;
    printf("%d", cur->data);
    cur = cur->next;
    while (cur!= NULL) {
        printf(" %d", cur->data);
        cur = cur->next;
    }
    printf("\n");
}

static void LINKED_LIST__insert(LNode* head, int index, int target) {
    LNode* cur = head;
    for (int i = 0; i < index - 1; i++) cur = cur->next;
    LNode* new_node = (LNode*)malloc(sizeof(LNode));
    new_node->data = target;
    new_node->next = cur->next;
    cur->next = new_node;
}

static void LINKED_LIST__find_output(LNode* head, int target) {
    int index = 0;
    LNode* cur = head;
    while (cur != NULL) {
        if (cur->data == target) {
            printf("index:%d\n",index);
            return;
        }
        index++;
        cur = cur->next;
    }
    printf("Not Found!\n");
}

static void LINKED_LIST__delete(LNode* head, int index) {
    LNode* cur = head;
    for (int i = 0; i < index - 1; i++) cur = cur->next;
    if (cur->next == NULL) return;
    LNode* old_node = cur->next;
    cur->next = old_node->next;
    free(old_node);
}

int main( void ) {
    int arg_data, arg_N;
    char command;
    LNode* head = NULL;
    while (scanf("%c", &command) == 1) {
        switch (command) {
            case 'I':
                LINKED_LIST__init(&head);
                break;
            case 'A': 
                scanf("%d", &arg_data);
                LINKED_LIST__append(head, arg_data);
                break;
            case 'C':
                scanf("%d", &arg_N);
                for (int i = 0; i < arg_N; i++) {
                    scanf("%d", &arg_data);
                    LINKED_LIST__append(head, arg_data);
                }
                break;
            case 'P':
                LINKED_LIST__print(head);
                break;
            case 'N':
                scanf("%d %d", &arg_N, &arg_data);
                LINKED_LIST__insert(head, arg_N, arg_data);
                break;
            case 'F':
                scanf("%d", &arg_data);
                LINKED_LIST__find_output(head, arg_data);
                break;
            case 'D':
                scanf("%d", &arg_N);
                LINKED_LIST__delete(head, arg_N);
                break;
        }
    }
    LINKED_LIST__terminate(head);
}

/* 
SAMPLE1 - IN

I C 5 100 200 300 400 500 P
F 500 N 3 23 N 5 31 P
D 4 P F 99
A 6 P

SAMPLE1 - OUT

100 200 300 400 500
index:5
100 200 23 300 31 400 500
100 200 23 31 400 500
Not Found!
100 200 23 31 400 500 6
*/