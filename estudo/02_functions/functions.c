#include <stdio.h>

// --- Function declaration (prototype) ---
int add(int a, int b);
float average(float a, float b);
void greet(char name[]);
int factorial(int n);  // recursive

int main() {
    // Basic function call
    int sum = add(3, 7);
    printf("add(3, 7) = %d\n", sum);

    // Function with float return
    float avg = average(4.0f, 9.0f);
    printf("average(4, 9) = %.1f\n", avg);

    // Void function (no return value)
    greet("Carlos");

    // Recursive function
    printf("factorial(5) = %d\n", factorial(5));

    return 0;
}

// --- Function definitions ---

int add(int a, int b) {
    return a + b;
}

float average(float a, float b) {
    return (a + b) / 2.0f;
}

void greet(char name[]) {
    printf("Hello, %s!\n", name);
}

// Recursion: factorial(n) = n * factorial(n-1)
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}
