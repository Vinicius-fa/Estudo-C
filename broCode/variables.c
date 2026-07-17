#include <stdio.h>

int main(){

    // Variavel = Um container reutilizavel para um valor
    //            Se comporta como o valor que contem

    int age = 25;
    int year = 2026;
    int quantity = 1;

    printf("you are %d years old\n", age);
    printf("the year is %d\n", year);
    printf("you have ordered %d x items", quantity);

    float gpa = 2.5;

    printf("your gpa is %.1f\n", gpa);

    return 0;
}