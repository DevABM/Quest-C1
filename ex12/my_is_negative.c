#include <stdio.h>

int my_is_negative(int n) {
    if (n < 0) {
        return 0;
    } else {
        return 1;
    }
}

/*
int main() {
    printf("%d\n", my_is_negative(-5));  // 0
    printf("%d\n", my_is_negative(0));   // 1
    printf("%d\n", my_is_negative(10));  // 1
    return 0;
}
*/
