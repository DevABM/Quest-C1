#include <stdio.h>

int my_islower(char c) {
    if (c >= 'a' && c <= 'z') {
        return 1;
    } else {
        return 0;
    }
}

/*
int main() {
    printf("%d\n", my_islower('a'));  // 1
    printf("%d\n", my_islower('z'));  // 1
    printf("%d\n", my_islower('A'));  // 0
    printf("%d\n", my_islower('9'));  // 0
    return 0;
}
*/
