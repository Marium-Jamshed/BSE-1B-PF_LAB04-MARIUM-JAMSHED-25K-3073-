#include <stdio.h>
int main() {
    int delivery;
    float total = 20; // Example base price

    printf("Choose delivery option:\n");
    printf("1. Delivery (+$3)\n");
    printf("2. Pickup\n");
    scanf("%d", &delivery);

    switch (delivery) {
        case 1: printf("Delivery selected (+$3)\n"); total += 3; break;
        case 2: printf("Pickup selected\n"); break;
        default: printf("Invalid choice\n");
    }

    printf("Final total = $%.2f\n", total);
    return 0;
}
