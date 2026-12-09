#include <stdio.h>
int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a > b) {
        if (a > c) {
            printf("A is the greatest.\n", a);
        } else {
            printf("C is the greatest.\n", c);
        }
    } else {
        if (b >= c) {
            printf("B is the greatest.\n", b);
        } else {
            printf("C is the greatest.\n", c);
        }
    }

    return 0;
}

