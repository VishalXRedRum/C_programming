#include <stdio.h>

int main() {
    char name[50];
    float basic_salary, hra, da, gross_salary, income_tax, net_salary;

    printf("Enter employee name: ");
    fgets(name, sizeof(name), stdin);  

    printf("Enter basic salary: ");
    scanf("%f", &basic_salary);

    hra = 0.20 * basic_salary;               
    da = 0.10 * basic_salary;                
    gross_salary = basic_salary + hra + da;  
    income_tax = 0.05 * gross_salary;       
    net_salary = gross_salary - income_tax;  

    printf("\n--- Salary Details ---\n");
    printf("Employee Name     : %s", name);
    printf("Basic Salary      : $%.2f\n", basic_salary);
    printf("House Rent Allow. : $%.2f\n", hra);
    printf("Dearness Allow.   : $%.2f\n", da);
    printf("Gross Salary      : $%.2f\n", gross_salary);
    printf("Income Tax        : $%.2f\n", income_tax);
    printf("Net Salary        : $%.2f\n", net_salary);

    return 0;
}




