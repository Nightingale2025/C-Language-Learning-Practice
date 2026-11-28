#include <stdio.h>

int main() {
    int a,b,c;
    scanf("%d%d",&a,&b);
    c=1;
    for(int i=0;i<b;i++){
        for(int j=0;j<b-c;j++){
            printf(" ");
        }
        for(int j=0;j<a;j++){
            printf("*");
        }
        printf("\n");
        c++;
    }
    return 0;
}