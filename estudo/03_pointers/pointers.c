#include <stdio.h>

int main() {
    // --- Basic pointer ---
    int x = 42;
    int *p = &x;  // p holds the address of x

    printf("Value of x:       %d\n", x);
    printf("Address of x:     %p\n", (void*)&x);
    printf("Value of p:       %p\n", (void*)p);
    printf("Value at *p:      %d\n", *p);  // dereference

    // Modifying x through the pointer
    *p = 100;
    printf("x after *p = 100: %d\n", x);

    // --- Pointer and arrays ---
    // Arrays and pointers are closely related in C
    int arr[5] = {10, 20, 30, 40, 50};
    int *ap = arr;  // points to the first element

    printf("\nArray via pointer:\n");
    for (int i = 0; i < 5; i++) {
        printf("  arr[%d] = %d (address: %p)\n", i, *(ap + i), (void*)(ap + i));
    }

    // --- Pointer to pointer ---
    int y = 7;
    int *q = &y;
    int **pp = &q;  // pointer to a pointer

    printf("\ny = %d\n", y);
    printf("*q = %d\n", *q);
    printf("**pp = %d\n", **pp);

    return 0;
}
