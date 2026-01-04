#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to check prime number
int isPrime(int num) {
    if (num <= 1)
        return 0;

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int score = 10;
    int choice;
    int number;

    srand(time(0));

    printf("=====================================\n");
    printf("🕵️  NUMBER DETECTIVE GAME 🔍\n");
    printf("=====================================\n");
    printf("Guess the secret number's nature!\n");
    printf("Rules are simple, your brain is not 😜\n\n");

    while (score > 0) {
        number = rand() % 100 + 1;

        printf("\n-------------------------------------\n");
        printf("Current Score: %d\n", score);
        printf("Choose your guess:\n");
        printf("1. Prime 🧠\n");
        printf("2. Odd 🎯\n");
        printf("3. Even ⚡\n");
        printf("0. Quit like a coward 🏃\n");
        printf("Your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("\nYou ran away! The number was %d 😆\n", number);
            break;
        }

        if (choice < 1 || choice > 3) {
            printf("Invalid choice! Even my calculator is disappointed 🤖\n");
            continue;
        }

        printf("The secret number is: %d\n", number);

        int correct = 0;

        if (choice == 1 && isPrime(number))
            correct = 1;
        else if (choice == 2 && number % 2 != 0)
            correct = 1;
        else if (choice == 3 && number % 2 == 0)
            correct = 1;

        if (correct) {
            printf("🎉 Correct! You're smarter than a toaster!\n");
            score += 2;
        } else {
            printf("❌ Wrong! Math is laughing at you 🤣\n");
            score -= 1;
        }

        // Funny hint
        if (number % 2 == 0)
            printf("Hint: The number likes pairs 👯\n");
        else
            printf("Hint: The number prefers being alone 🧍\n");
    }

    if (score <= 0) {
        printf("\n💀 GAME OVER 💀\n");
        printf("Math has defeated you today.\n");
    } else {
        printf("\n🏆 GAME ENDED 🏆\n");
        printf("Final Score: %d\n", score);
    }

    printf("Thanks for playing, Detective!\n");

    return 0;
}
