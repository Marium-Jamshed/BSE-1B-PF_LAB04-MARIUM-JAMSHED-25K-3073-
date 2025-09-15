#include <stdio.h>
int main() {
    int student;
    float total = 20; // Example base price

    printf("Do you have a student ID?\n");
    printf("1. Yes (-$2)\n");
    printf("2. No\n");
    scanf("%d", &student);

    if (student == 1) {
        printf("Student discount applied! (-$2)\n");
        total -= 2;
    }

    printf("Final total = $%.2f\n", total);
    return 0;
}
