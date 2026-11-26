#include <stdio.h>

int main() {
    int a;
    scanf("%d", &a);
    if(a%2==0) printf("能被2整除 ");
    if(a%3==0) printf("能被3整除 ");
    if(a%5==0) printf("能被5整除");
    return 0;    
}