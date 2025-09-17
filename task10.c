#include <stdio.h>

int main() {
    int size_choice, num_pizzas, crust_choice, delivery_choice, time;
    char cheese, student;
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
        if (size_choice == 1) printf("Your total is $8.\n");
        else if (size_choice == 2) printf("Your total is $10.\n");
        else printf("Your total is $12.\n");
    }

    if (size_choice == 1) { 
        if (num_pizzas == 1) total = 8;
        else if (num_pizzas == 2) total = 15;
        else total = 21;
    } else if (size_choice == 2) { 
        if (num_pizzas == 1) total = 10;
        else if (num_pizzas == 2) total = 19;
        else total = 27;
    } else if (size_choice == 3) {  
        if (num_pizzas == 1) total = 12;
        else if (num_pizzas == 2) total = 23;
        else total = 33;
    }

    printf("Base total: $%.2f\n", total);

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

    printf("Total after crust: $%.2f\n", total);

    printf("Do you want extra cheese? (Y/N): ");
    scanf(" %c", &cheese); 

    if (cheese == 'Y' || cheese == 'y') {
        total += 1.5;
        printf("Added extra cheese: $1.50\n");
    }

    printf("Total after cheese (if any): $%.2f\n", total);

    printf("Enter the current hour (0–23): ");
    scanf("%d", &time);

    if (time >= 11 && time <= 14) {
        total *= 0.9;
        printf("10%% lunch discount applied.\n");
    }

    printf("Do you have a student ID? (Y/N): ");
    scanf(" %c", &student);

    if (student == 'Y' || student == 'y') {
        total -= 2;
        printf("Student discount applied: -$2\n");
    }

    if (num_pizzas == 3 && crust_choice == 3) {
        printf("?? You get a free garlic bread!\n");
    }

    printf("Order type:\n1. Pickup\n2. Delivery ($3 extra)\n");
    scanf("%d", &delivery_choice);

    if (delivery_choice == 2) {
        total += 3;
        printf("Delivery charge added: $3\n");
    }



    printf("\n====== Final Receipt ======\n");
    printf("Total Pizzas: %d\n", num_pizzas);
    printf("Grand Total: $%.2f\n", total);
    printf("Thank you for ordering with us!\n");

    return 0;
}
