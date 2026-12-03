#include <stdio.h>

enum Color { RED = 1, GREEN, BLUE, YELLOW, WHITE, BLACK };

int main() {
    int choice;
    printf("Select a color:\n1. Red\n2. Green\n3. Blue\n4. Yellow\n5. White\n6. Black\nChoice: ");
    scanf("%d", &choice);

    switch ((enum Color)choice) {
        case RED:    printf("Hex Code: #FF0000\n"); break;
        case GREEN:  printf("Hex Code: #00FF00\n"); break;
        case BLUE:   printf("Hex Code: #0000FF\n"); break;
        case YELLOW: printf("Hex Code: #FFFF00\n"); break;
        case WHITE:  printf("Hex Code: #FFFFFF\n"); break;
        case BLACK:  printf("Hex Code: #000000\n"); break;
        default:     printf("Invalid choice.\n");
    }
    return 0;
}