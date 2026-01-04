#include <stdio.h>

int main() {
    int color;

    printf("Enter a color code (1 for Red, 2 for Yellow, 3 for Green): ");
    scanf("%d", &color);

    switch (color) {
        case 1:
            printf("Red -- Stop\n");
            break;
        case 2:
            printf("Yellow-- Ready\n");
            break;
        case 3:
            printf("Green-- Go\n");
            break;
        default:
            printf("Invalid color code.\n");
    }

    return 0;
}