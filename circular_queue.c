// Circular queue
#include <stdio.h>

#define SIZE 5

int main(void) {
    printf("Circular queue\n");
    int queue[SIZE];
    int front = 0, rear = 0, count = 0;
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
            if (count == SIZE) {
                printf("Overflow\n");
                continue;
            }
            queue[rear] = x;
            rear = (rear + 1) % SIZE;  // Wrap back to 0 after the last slot.
            count++;
            printf("Added %d\n", x);
        } else if (count == 0) {
            printf("Empty (underflow)\n");
        } else if (choice == 2) {
            printf("Deleted %d\n", queue[front]);
            front = (front + 1) % SIZE;
            count--;
        } else {
            for (int i = 0; i < count; i++)
                printf("%d ", queue[(front + i) % SIZE]);
            printf("\n");
        }
    }
    return 0;
}
