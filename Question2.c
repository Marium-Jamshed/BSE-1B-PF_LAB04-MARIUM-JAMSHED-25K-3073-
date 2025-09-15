#include <stdio.h>
int main() {
    int pizza;

    printf("How many pizzas do you want (1-3)?\n");
    printf("1. 1 pizza costs $8\n");
    printf("2. 2 pizzas cost $15\n");
    printf("3. 3 pizzas cost $21\n");
    scanf("%d", &pizza);

    switch (pizza) {
        case 1: printf("One pizza added! Total = $8\n"); break;
        case 2: printf("Two pizzas added! Total = $15\n"); break;
        case 3: printf("Three pizzas added! Total = $21\n"); break;
        default: printf("Invalid selection\n");
    }

    return 0;
}
