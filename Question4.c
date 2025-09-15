#include <stdio.h>
int main() {
    int cheese;

    printf("Do you want extra cheese?\n");
    printf("1. Yes (+$1.50)\n");
    printf("2. No\n");
    scanf("%d", &cheese);

    switch (cheese) {
        case 1: printf("Extra cheese added (+$1.50)\n"); break;
        case 2: printf("No extra cheese\n"); break;
        default: printf("Invalid choice\n");
    }

    return 0;
}
