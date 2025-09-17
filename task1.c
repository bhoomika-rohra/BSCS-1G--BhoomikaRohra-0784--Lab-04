#include <stdio.h>
int main() {
	int size_choice;
	printf("\nChoose pizza size:\n");
    printf("1. Small ($8 each)\n2. Medium ($10 each)\n3. Large ($12 each)\n");
    scanf("%d", &size_choice);

    if (size_choice == 1) {
        printf("You chose Small pizza.\n");
    } else if (size_choice == 2) {
        printf("You chose Medium pizza.\n");
    } else if (size_choice == 3) {
        printf("You chose Large pizza.\n");
    } else {
        printf("Invalid size selected\n");
        return 0;
}

