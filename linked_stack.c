// Stack using a linked list
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *top = NULL;

void display(void) {
    if (top == NULL) printf("Empty\n");
    else {
        for (Node *p = top; p != NULL; p = p->next)
            printf("%d ", p->data);
        printf("\n");
    }
}

void clear(void) {
    while (top != NULL) {
        Node *old = top;
        top = top->next;
        free(old);
    }
}

void push(int x) {
    Node *p = malloc(sizeof(Node));
    if (p == NULL) exit(1);
    p->data = x;
    p->next = top;
    top = p;
}

void pop(void) {
    if (top == NULL) {
        printf("Underflow\n");
        return;
    }
    Node *old = top;
    top = top->next;
    printf("Removed %d\n", old->data);
    free(old);
}

int main(void) {
    printf("Stack using a linked list\n");
    printf("1 Push  2 Pop  3 Display  0 Exit\n");
    while (1) {
        int choice;
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 0) break;
        if (choice == 1) {
            int value;
            printf("Value: ");
            if (scanf("%d", &value) != 1) return 1;
            push(value);
        } else if (choice == 2) pop();
        else if (choice != 3) printf("Invalid choice\n");
        display();
    }
    clear();
    return 0;
}
