// Hashing with linear probing
#include <stdio.h>
#include <string.h>

int main(void) {
    printf("Employee hashing with linear probing\n");
    int key[100] = {0};  // Zero means empty.
    char name[100][64];
    int m, n;

    printf("Table size and employee count: ");
    if (scanf("%d%d", &m, &n) != 2 || m < 1 || m > 100 || n < 0) return 1;
    printf("Enter each 4-digit key and name on one line:\n");

    for (int i = 0; i < n; i++) {
        printf("Key and name: ");
        int k;
        char employee[64];
        if (scanf("%d %63[^\n]", &k, employee) != 2) return 1;
        if (k < 1000 || k > 9999) {
            printf("Invalid key\n");
            continue;
        }

        int pos = k % m;
        int steps = 0;
        // Move one slot at a time, stopping after one full round.
        while (steps < m && key[pos] != 0 && key[pos] != k) {
            pos = (pos + 1) % m;
            steps++;
        }
        if (steps == m) printf("Table full\n");
        else if (key[pos] == k) printf("Duplicate key\n");
        else {
            key[pos] = k;
            strcpy(name[pos], employee);
            printf("Key %d -> home %02d, stored at %02d\n", k, k % m, pos);
        }
    }

    printf("Address  Key   Name\n");
    for (int i = 0; i < m; i++) {
        printf("%02d       ", i);
        if (key[i] == 0) printf("Empty\n");
        else printf("%d  %s\n", key[i], name[i]);
    }
    return 0;
}
