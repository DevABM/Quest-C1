#include <stdio.h>

int my_isupper(char c) {
    if (c >= 'A' && c <= 'Z') {
        return 1;
    } else {
        return 0;
    }
}

/*
int main() {
    printf("%d\n", my_isupper('A')); // 1
    printf("%d\n", my_isupper('Z')); // 1
    printf("%d\n", my_isupper('a')); // 0
    printf("%d\n", my_isupper('9')); // 0
    return 0;
}
*/
