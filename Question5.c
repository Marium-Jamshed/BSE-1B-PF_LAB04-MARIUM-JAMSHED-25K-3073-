#include <stdio.h>
int main() {
    int time;
    float total = 20; // Example base price

    printf("Enter the current hour (0-23): ");
    scanf("%d", &time);

    if (time >= 11 && time <= 14) {
        printf("You get a 10%% discount!\n");
        total = total * 0.90;
    }

    printf("Final total = $%.2f\n", total);
    return 0;
}
