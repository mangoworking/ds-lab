// Array stack
#include <stdio.h>

#define SIZE 5

int main(void) {
    printf("Stack using an array\n");
    int stack[SIZE];
    int top = -1;
    printf("1 Push  2 Pop  3 Display  0 Exit\n");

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
            if (top == SIZE - 1) {
                printf("Overflow\n");
                continue;
            }
            top++;
            stack[top] = x;
            printf("Added %d\n", x);
        } else if (top == -1) {
            printf("Empty (underflow)\n");
        } else if (choice == 2) {
            printf("Popped %d\n", stack[top]);
            top--;
        } else {
            for (int i = top; i >= 0; i--)
                printf("%d ", stack[i]);
            printf("\n");
        }
    }
    return 0;
}
