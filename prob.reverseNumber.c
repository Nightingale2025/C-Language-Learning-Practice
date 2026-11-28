#include <stdio.h>

int reverse(int num) {
    int result = 0;
    while (num > 0) {
        result = result * 10 + num % 10;
        num /= 10;
    }
    return result;
}

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        if (i > 0) {
            printf(" ");
        }
        printf("%d", reverse(x));
    }
    printf("\n");

    return 0;
}