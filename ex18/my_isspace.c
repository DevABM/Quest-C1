#include <stdio.h>

int my_isspace(char c) {
    if (c == ' '  || c == '\t' || c == '\n' ||
        c == '\v' || c == '\f' || c == '\r') {
        return 1;
    } else {
        return 0;
    }
}

/*
int main() {
    printf("%d\n", my_isspace(' '));   // 1
    printf("%d\n", my_isspace('\n'));  // 1
    printf("%d\n", my_isspace('\t'));  // 1
    printf("%d\n", my_isspace('A'));   // 0
    printf("%d\n", my_isspace('9'));   // 0
    return 0;
}
*/
