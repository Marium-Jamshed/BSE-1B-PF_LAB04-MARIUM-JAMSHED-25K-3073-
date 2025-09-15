#include <stdio.h>
int main() {
    int pizza, crust;

    printf("Enter pizza count (1-3): ");
    scanf("%d", &pizza);

    printf("Choose crust (1=Regular, 2=Thin, 3=Stuffed): ");
    scanf("%d", &crust);

    if (pizza == 3 && crust == 3) {
        printf("You get FREE garlic bread!\n");
    } else {
        printf("No free garlic bread.\n");
    }

    return 0;
}
