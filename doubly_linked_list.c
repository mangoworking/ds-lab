// Doubly linked list
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next, *prev;
} Node;

Node *head = NULL;

Node *newNode(int x) {
    Node *p = malloc(sizeof(Node));
    if (p == NULL) exit(1);
    p->data = x;
    p->next = NULL;
    p->prev = NULL;
    return p;
}

void display(void) {
    Node *last = NULL;
    printf("Forward: ");
    for (Node *p = head; p != NULL; p = p->next) {
        printf("%d ", p->data);
        last = p;
    }
    printf("\nBackward: ");
    for (Node *p = last; p != NULL; p = p->prev)
        printf("%d ", p->data);
    printf("\n");
}

void clear(void) {
    while (head != NULL) {
        Node *old = head;
        head = head->next;
        free(old);
    }
}

void create(void) {
    clear();
    Node *last = NULL;
    int n;
    printf("Count: ");
    if (scanf("%d", &n) != 1) return;
    if (n > 0) printf("Values: ");
    for (int i = 0; i < n; i++) {
        int value;
        if (scanf("%d", &value) != 1) return;
        Node *p = newNode(value);
        if (head == NULL) head = p;
        else last->next = p;
        p->prev = last;
        last = p;
    }
}

void insertLeft(Node *target, int x) {
    Node *p = newNode(x);
    p->prev = target->prev;
    p->next = target;
    if (target == head) head = p;
    else target->prev->next = p;
    target->prev = p;
}

void deleteNode(Node *p) {
    // Join the neighbours before freeing the node.
    if (p == head) head = p->next;
    else p->prev->next = p->next;
    if (p->next != NULL) p->next->prev = p->prev;
    free(p);
}

int main(void) {
    printf("Doubly linked list\n");
    printf("1 Create  2 Insert left  3 Delete  4 Display  0 Exit\n");
    while (1) {
        int choice;
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 0) break;
        if (choice == 1) create();
        else if (choice == 2 || choice == 3) {
            int x;
            printf("Target value: ");
            if (scanf("%d", &x) != 1) return 1;
            Node *p = head;
            while (p != NULL && p->data != x) p = p->next;
            if (p == NULL) printf("Value not found\n");
            else if (choice == 2) {
                int value;
                printf("New value: ");
                if (scanf("%d", &value) != 1) return 1;
                insertLeft(p, value);
            } else deleteNode(p);
        } else if (choice != 4) printf("Invalid choice\n");
        display();
    }
    clear();
    return 0;
}
