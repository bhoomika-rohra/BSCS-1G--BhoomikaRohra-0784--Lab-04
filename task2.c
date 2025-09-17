#include <stdio.h>
int main() {
	int small_pizza_qty;
	printf("How many small pizzas do you want? ");
    scanf("%d", &small_pizza_qty);

    if (small_pizza_qty == 1) {
        printf("Your total is $8.\n");
    } else if (small_pizza_qty > 1) {
        printf("Check our multi-pizza deals!\n");
    }
    return 0;
}
