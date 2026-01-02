#include <stdio.h>

int main() {
    int count[4] = {0};   // 0-Car, 1-Bus, 2-Truck, 3-Bikeṇṇ
    int input;
    int sum = 0;

    printf("=== Toll Booth Vehicle Counter ===\n");
    printf("Choose vehicle type:\n");
    printf("0 : Car\n");
    printf("1 : Bus\n");
    printf("2 : Truck\n");
    printf("3 : Bike\n");
    printf("Enter -1 to finish\n\n");

    do {
        printf("Enter your choice: ");
        scanf("%d", &input);

        if (input >= 0 && input <= 3) {
            count[input] = count[input] + 1;
            sum++;
        } 
        else if (input != -1) {
            printf("Invalid input! Please enter again.\n");
        }

    } while (input != -1);

    printf("\n--- Vehicle Summary ---\n");
    printf("Car Count   : %d\n", count[0]);
    printf("Bus Count   : %d\n", count[1]);
    printf("Truck Count : %d\n", count[2]);
    printf("Bike Count  : %d\n", count[3]);
    printf("Total Vehicles Passed: %d\n", sum);

    return 0;
}
