#include <stdio.h>

int main(){
    int a,b,c,d;
    double avg;

    scanf("%d%d%d%d",&a,&b,&c,&d);
    avg = (a+b+c+d)/4.00;
    printf("%.2f",avg);

    return 0;
}