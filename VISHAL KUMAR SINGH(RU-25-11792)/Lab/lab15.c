#include <stdio.h>

int main() {
    int units;
    float bill;

    printf("Enter electricity units consumed: ");
    scanf("%d", &units);
  
    if (units <= 100) {
        bill = units * 1.50;
    } else if (units <= 250) {
        bill = (100 * 1.50) + ((units - 100) * 2.50);
    } else if (units <= 500) {
        bill = (100 * 1.50) + (150 * 2.50) + ((units - 250) * 4.00);
    } else {
        bill = (100 * 1.50) + (150 * 2.50) + (250 * 4.00) + ((units - 500) * 6.00);
    }

    printf("Total Electricity Bill: $%.2f\n", bill);

    return 0;
}






