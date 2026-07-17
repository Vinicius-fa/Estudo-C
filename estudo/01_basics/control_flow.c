#include <stdio.h>

int main() {
    // --- if / else ---
    int x = 10;

    if (x > 0) {
        printf("%d is positive\n", x);
    } else if (x < 0) {
        printf("%d is negative\n", x);
    } else {
        printf("x is zero\n");
    }

    // --- switch ---
    int day = 3;
    switch (day) {
        case 1: printf("Monday\n");    break;
        case 2: printf("Tuesday\n");   break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n");  break;
        case 5: printf("Friday\n");    break;
        default: printf("Weekend\n");  break;
    }

    // --- for loop ---
    printf("for loop: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    // --- while loop ---
    printf("while loop: ");
    int n = 0;
    while (n < 5) {
        printf("%d ", n);
        n++;
    }
    printf("\n");

    // --- do-while loop ---
    printf("do-while loop: ");
    int m = 0;
    do {
        printf("%d ", m);
        m++;
    } while (m < 5);
    printf("\n");

    return 0;
}
