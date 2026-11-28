#include <stdio.h>

int main() {
    double e,item,term,sum=0;
    int n=1;
    scanf("%lf",&e);
    item=0;
    do{
        item++;
        term = (n%2==1?1:-1)*(1.0/item);
        sum+= term;
        n++;
    }while(1.0/item>e);
    printf("%.4f",sum);
    return 0;
}