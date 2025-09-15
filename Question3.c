#include <stdio.h>
int main() {
    int crust;

    printf("Choose crust type:\n");
    printf("1. Regular\n");
    printf("2. Thin (+$1)\n");
    printf("3. Stuffed (+$2)\n");
    scanf("%d", &crust);

    switch (crust) {
        case 1: printf("Regular crust selected\n"); break;
        case 2: printf("Thin crust selected (+$1)\n"); break;
        case 3: printf("Stuffed crust selected (+$2)\n"); break;
        default: printf("Invalid crust selection\n");
    }

    return 0;
}
