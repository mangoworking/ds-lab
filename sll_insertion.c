// Singly linked list insertion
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

void insert(int position, int x) {
    if (position == 1) {
        Node *p = newNode(x);
        p->next = head;
        head = p;
        return;
    }

    if (position < 1) {
        printf("Invalid position\n");
        return;
    }
    // Stop one node before the requested position.
    Node *before = head;
    for (int i = 1; i < position - 1 && before != NULL; i++)
        before = before->next;
    if (before == NULL) {
        printf("Invalid position\n");
        return;
    }
    Node *p = newNode(x);
    p->next = before->next;
    before->next = p;
}

int main(void) {
    printf("Singly linked list insertion\n");
    printf("1 Create  2 Insert first  3 At position  4 Insert last  5 Display  0 Exit\n");
    while (1) {
        int choice;
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 0) break;
        if (choice == 1) create();
        else if (choice >= 2 && choice <= 4) {
            int position = 1;
            if (choice == 3) {
                printf("Position: ");
                if (scanf("%d", &position) != 1) return 1;
            }
            if (choice == 4) {
                for (Node *p = head; p != NULL; p = p->next)
                    position++;
            }
            int value;
            printf("New value: ");
            if (scanf("%d", &value) != 1) return 1;
            insert(position, value);
        } else if (choice != 5) printf("Invalid choice\n");
        display();
    }
    clear();
    return 0;
}
