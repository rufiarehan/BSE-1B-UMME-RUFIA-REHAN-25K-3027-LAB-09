#include <stdio.h>

int main(void) {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];

    printf("=== Pointer Grid Operations ===\n");

    printf("1. *ptr: %d\n", *ptr);
    printf("2. *(ptr + 5): %d\n", *(ptr + 5));
    printf("3. *(ptr + 11): %d\n", *(ptr + 11));

    int *ptr2 = &grid[1][0];

    printf("4. ptr2[0]: %d\n", ptr2[0]);
    printf("5. ptr2[2]: %d\n", ptr2[2]);
    printf("6. ptr2[-1]: %d\n", ptr2[-1]);

    printf("Numbers divisible by 3: ");

    int i;         
    for (i = 0; i < 12; i++) {
        int v = *(ptr + i);
        if (v % 3 == 0) {
            printf("%d ", v);
        }
    }
    printf("\n");

    int *last = &grid[0][0] + 11;
    printf("Last element: %d\n", *last);

    return 0;
}

