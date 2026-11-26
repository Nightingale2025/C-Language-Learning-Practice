#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int denom;
    double e=1.0;
    for (int i = 1; i <= n; i++) {
        denom = 1;
        for (int j = 1; j <= i; j++) {
            denom *= j;
        }
        e +=1.00000 / denom;
    }
    printf("%.5lf", e);
    return 0;
}