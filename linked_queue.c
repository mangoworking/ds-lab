// Queue using a linked list
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *front = NULL;
Node *rear = NULL;

void display(void) {
    if (front == NULL) printf("Empty\n");
    else {
        for (Node *p = front; p != NULL; p = p->next)
            printf("%d ", p->data);
        printf("\n");
    }
}

void clear(void) {
    while (front != NULL) {
        Node *old = front;
        front = front->next;
        free(old);
    }
}

void enqueue(int x) {
    Node *p = malloc(sizeof(Node));
    if (p == NULL) exit(1);
    p->data = x;
    p->next = NULL;
    if (front == NULL) front = p;
    else rear->next = p;
    rear = p;
}

void dequeue(void) {
    if (front == NULL) {
        printf("Underflow\n");
        return;
    }
    Node *old = front;
    front = front->next;
    if (front == NULL) rear = NULL;
    printf("Removed %d\n", old->data);
    free(old);
}

int main(void) {
    printf("Queue using a linked list\n");
    printf("1 Enqueue  2 Dequeue  3 Display  0 Exit\n");
    while (1) {
        int choice;
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 0) break;
        if (choice == 1) {
            int value;
            printf("Value: ");
            if (scanf("%d", &value) != 1) return 1;
            enqueue(value);
        } else if (choice == 2) dequeue();
        else if (choice != 3) printf("Invalid choice\n");
        display();
    }
    clear();
    return 0;
}
