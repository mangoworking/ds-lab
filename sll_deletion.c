// Singly linked list deletion
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

Node *newNode(int x) {
    Node *p = malloc(sizeof(Node));
    if (p == NULL) exit(1);
    p->data = x;
    p->next = NULL;
    return p;
}

void display(void) {
    if (head == NULL) printf("Empty\n");
    else {
        for (Node *p = head; p != NULL; p = p->next)
            printf("%d ", p->data);
        printf("\n");
    }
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
        last = p;
    }
}

void deleteNode(int choice) {
    Node *current = head;
    Node *previous = NULL;

    // For first, current already points to the right node.
    if (choice == 3) {
        int x;
        printf("Value to delete: ");
        if (scanf("%d", &x) != 1) return;
        while (current != NULL && current->data != x) {
            previous = current;
            current = current->next;
        }
    } else if (choice == 4) {
        while (current != NULL && current->next != NULL) {
            previous = current;
            current = current->next;
        }
    }
    if (current == NULL) {
        printf("No matching node\n");
        return;
    }
    if (previous == NULL) head = current->next;
    else previous->next = current->next;
    printf("Deleted %d\n", current->data);
    free(current);
}

int main(void) {
    printf("Singly linked list deletion\n");
    printf("1 Create  2 Delete first  3 By value  4 Delete last  5 Display  0 Exit\n");
    while (1) {
        int choice;
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 0) break;
        if (choice == 1) create();
        else if (choice >= 2 && choice <= 4) deleteNode(choice);
        else if (choice != 5) printf("Invalid choice\n");
        display();
    }
    clear();
    return 0;
}
