#include <stdio.h>
int main() {
    int pizzaSize;

    printf("Choose a pizza size:\n1. Small\n2. Medium\n3. Large\n");
    scanf("%d", &pizzaSize);

    switch (pizzaSize) {
        case 1:
            printf("You chose Small size.\n");
            break;
        case 2:
            printf("You chose Medium size.\n");
            break;
        case 3:
            printf("You chose Large size.\n");
            break;
        default:
            printf("Invalid size selection.\n");
    }
    return 0;
}
