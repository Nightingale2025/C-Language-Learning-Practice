#include <stdio.h>

int main(){
    int a,n;
    scanf("%d",&n);
    for(a=1; a<=n; a++){
        for(int b=1; b<=a; b++){
        printf("%d ",b);
    }
    printf("\n");
    }
    return 0;
}