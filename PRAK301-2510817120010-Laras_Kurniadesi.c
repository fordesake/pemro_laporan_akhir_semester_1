#include <stdio.h>

void sort_three_numbers(int a, int b, int c) {
    printf("Input: %d %d %d\n", a, b, c);
    printf("Output: ");

    if (a <= b && a <= c) {

        printf("%d ", a);
        if (b <= c) {
            printf("%d %d\n", b, c);
        } else {
            printf("%d %d\n", c, b);
        }
    } else if (b <= a && b <= c) {

        printf("%d ", b);
        if (a <= c) {
            printf("%d %d\n", a, c);
        } else {
            printf("%d %d\n", c, a);
        }
    } else {

        printf("%d ", c);
        if (a <= b) {
            printf("%d %d\n", a, b);
        } else {
            printf("%d %d\n", b, a);
        }
    }
}

int main() {

    sort_three_numbers(36, 12, 55);
    sort_three_numbers(5, 6, 1);
    sort_three_numbers(94, 65, 80);
    sort_three_numbers(10, 10, 5); 
    return 0;
}