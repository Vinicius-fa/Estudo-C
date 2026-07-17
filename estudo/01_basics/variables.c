#include <stdio.h>

int main() {
    // Integer types
    int age = 21;
    short small_num = 100;
    long big_num = 1000000;

    // Floating point types
    float price = 9.99f;
    double precise = 3.14159265358979;

    // Character type
    char letter = 'A';

    // Printing each variable
    printf("int:    %d\n", age);
    printf("short:  %d\n", small_num);
    printf("long:   %ld\n", big_num);
    printf("float:  %.2f\n", price);
    printf("double: %.14f\n", precise);
    printf("char:   %c (ASCII: %d)\n", letter, letter);

    return 0;
}
