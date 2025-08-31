#include <stdio.h>

// Function definition
void detonation_message(int timer) {
    printf("detonation in... %d seconds.\n", timer);
}

// Example usage
int main() {
    int timer =10;
    while (timer > 0)
    {
    detonation_message(timer);  // prints: detonation in... 10 seconds.
    timer--;
    }
    return 0;
}
