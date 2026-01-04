#include <stdio.h>
#include <string.h>

int main() {
    char username[20], password[20];

    printf("Enter username: ");
    scanf("%s", username);
    printf("Enter password: ");
    scanf("%s", password);

    char correctUsername[] = "admin";
    char correctPassword[] = "1234";

    int isValid = (strcmp(username, correctUsername) == 0) && (strcmp(password, correctPassword) == 0);

    printf("%s\n", isValid ? "Login Successful" : "Invalid Login");

    return 0;
}