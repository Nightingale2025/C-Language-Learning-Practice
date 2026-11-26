#include <stdio.h>

int main() {
    double r,s,c;

    scanf("%lf",&r);
    s=3.14159*r*r;
    c=3.14159*2*r;
    printf("%.2f %.2f %.2f",r,s,c);

    return 0;
}