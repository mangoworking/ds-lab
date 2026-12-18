// Linear queue
#include <stdio.h>

#define SIZE 5

int main(void) {
    printf("Linear queue\n");
    int queue[SIZE];
    int front = 0, rear = 0;
    printf("1 Insert  2 Delete  3 Display  0 Exit\n");

    while (1) {
        int choice;
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 0) break;

        if (choice < 1 || choice > 3) {
            printf("Invalid choice\n");
            continue;
        }
        if (choice == 1) {
            int x;
            printf("Value: ");
            if (scanf("%d", &x) != 1) return 1;
            if (rear == SIZE) {
                printf("Overflow\n");
                continue;
            }
            queue[rear] = x;
            rear++;
            printf("Added %d\n", x);
        } else if (front == rear) {
            printf("Empty (underflow)\n");
        } else if (choice == 2) {
            printf("Deleted %d\n", queue[front]);
            front++;
            if (front == rear) {
                front = 0;
                rear = 0;
            }
        } else {
            for (int i = front; i < rear; i++)
                printf("%d ", queue[i]);
            printf("\n");
        }
    }
    return 0;
}
