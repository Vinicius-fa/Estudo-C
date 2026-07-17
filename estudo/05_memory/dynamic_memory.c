#include <stdio.h>
#include <stdlib.h>  // malloc, calloc, realloc, free
#include <string.h>

int main() {
    // --- malloc: allocate memory (uninitialized) ---
    int *arr = (int*)malloc(5 * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < 5; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("malloc array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // --- realloc: resize the allocated block ---
    arr = (int*)realloc(arr, 8 * sizeof(int));
    if (arr == NULL) {
        printf("Reallocation failed!\n");
        return 1;
    }

    for (int i = 5; i < 8; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("after realloc: ");
    for (int i = 0; i < 8; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);  // always free when done!
    arr = NULL; // good habit: avoid dangling pointer

    // --- calloc: allocate and zero-initialize ---
    int *zeros = (int*)calloc(5, sizeof(int));
    printf("calloc array (should be all zeros): ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", zeros[i]);
    }
    printf("\n");

    free(zeros);
    zeros = NULL;

    // --- Dynamic string ---
    int len = 20;
    char *str = (char*)malloc(len * sizeof(char));
    strcpy(str, "Hello, dynamic!");
    printf("Dynamic string: %s\n", str);
    free(str);
    str = NULL;

    return 0;
}
