#include <stdio.h>
#include <stdbool.h>

int main(){

    // Variavel = Um container reutilizavel para um valor
    //            Se comporta como o valor que contem

    int age = 18;
    int year = 2026;
    int quantity = 1;

    printf("You are %d years old\n", age);
    printf("The year is %d\n", year);
    printf("You have ordered %d x items\n", quantity);

    float gpa = 2.5;
    float price = 19.99;
    float temperature = -10.1;

    printf("Your gpa is %.1f\n", gpa);
    printf("This item's price is $%.2f\n", price);
    printf("The temperature is %f°F\n", temperature);

    double pi = 3.14159265358979;
    double e = 2.7182818284590;

    printf("The value of pi is %.15lf\n", pi);
    printf("The value of e is %.15lf\n", e);

    char grade = 'A';
    char symbol = '!';
    char currency = '$';

    printf("Your grade is %c\n", grade);
    printf("Your favorite sybol is %c\n", symbol);
    printf("The currenci is %c\n", currency);

    char name[] = "Vinícius";
    char food[] = "pizza";
    char email[] = "fake123@gmail.com";

    printf("Hello %s\n", name);
    printf("Your favorite food is %s\n", food);
    printf("Your email is %s\n", email);

    return 0;
}