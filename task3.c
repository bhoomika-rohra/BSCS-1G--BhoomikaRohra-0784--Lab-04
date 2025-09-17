#include <stdio.h>

int main() {
    int size_choice, num_pizzas, crust_choice;
    float total = 0;

    printf("Choose pizza size:\n");
    printf("1. Small ($8 each)\n2. Medium ($10 each)\n3. Large ($12 each)\n");
    scanf("%d", &size_choice);

    if (size_choice < 1 || size_choice > 3) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("How many pizzas do you want (1, 2, or 3)? ");
    scanf("%d", &num_pizzas);

    if (num_pizzas < 1 || num_pizzas > 3) {
        printf("Invalid number of pizzas.\n");
        return 1;
    }

    if (num_pizzas > 1) {
        printf("Check our multi-pizza deals!\n");
    } else {
        printf("Your total is $%.2f.\n", (size_choice == 1) ? 8 : (size_choice == 2) ? 10 : 12);
    }

    if (size_choice == 1) {  
        if (num_pizzas == 1) total = 8;
        else if (num_pizzas == 2) total = 15;
        else total = 21;
    } else if (size_choice == 2) { 
        if (num_pizzas == 1) total = 10;
        else if (num_pizzas == 2) total = 19;
        else total = 27;
    } else {  // Large
        if (num_pizzas == 1) total = 12;
        else if (num_pizzas == 2) total = 23;
        else total = 33;
    }

    printf("Total cost for %d pizza(s): $%.2f\n", num_pizzas, total);

    printf("Choose crust type:\n");
    printf("1. Regular ($0)\n2. Thin ($1)\n3. Stuffed ($2)\n");
    scanf("%d", &crust_choice);

    if (crust_choice == 1) {
        total += 0;
    } else if (crust_choice == 2) {
        total += 1;
    } else if (crust_choice == 3) {
        total += 2;
    } else {
        printf("Invalid crust type.\n");
        return 1;
    }

    printf("Total after crust choice: $%.2f\n", total);

    return 0;
}

