#include <stdio.h>
#include <string.h>

// --- Define a struct ---
typedef struct {
    char name[50];
    int age;
    float height;
} Person;

// Function that takes a struct by value
void print_person(Person p) {
    printf("Name: %s | Age: %d | Height: %.2fm\n", p.name, p.age, p.height);
}

// Function that takes a struct by pointer (more efficient for large structs)
void birthday(Person *p) {
    p->age += 1;  // arrow operator: same as (*p).age
}

int main() {
    // Create and initialize a struct
    Person alice;
    strcpy(alice.name, "Alice");
    alice.age = 25;
    alice.height = 1.68f;

    // Struct literal initialization
    Person bob = {"Bob", 30, 1.80f};

    print_person(alice);
    print_person(bob);

    // Modify through pointer
    birthday(&alice);
    printf("\nAfter birthday:\n");
    print_person(alice);

    // --- Array of structs ---
    Person team[2] = {
        {"Carol", 22, 1.65f},
        {"Dave",  28, 1.75f}
    };

    printf("\nTeam:\n");
    for (int i = 0; i < 2; i++) {
        print_person(team[i]);
    }

    return 0;
}
