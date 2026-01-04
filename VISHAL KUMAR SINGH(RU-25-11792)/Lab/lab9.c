#include <stdio.h>

int main() {
    float balance;
    float interestRate = 0.05;   
    float charge = 100.0;        
    float bonus = 50.0;          
    float divisor = 2.0;         

    printf("Enter initial bank balance: ");
    scanf("%f", &balance);

    balance += balance * interestRate;
    printf("After applying interest: %.2f\n", balance);

    
    balance -= charge;
    printf("After deducting charge: %.2f\n", balance);

    
    balance += bonus;
    printf("After adding bonus: %.2f\n", balance);

    
    balance /= divisor;
    printf("After dividing balance: %.2f\n", balance);

    return 0;
}




