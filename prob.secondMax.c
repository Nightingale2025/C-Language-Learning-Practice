#include <stdio.h>

int main(){

int n;
int a1[n]; 
int a;
scanf("%d", &n);
for(int a = 0; a < n; a++) {
    scanf("%d", &a1[a]);
}
int max = a1[0];
int secondMax = a1[0];
for(int i = 0; i < n; i++) {

    if(a1[i] > max) {
        secondMax = max;
        max = a1[i];
    } else if(a1[i] > secondMax && a1[i] != max) {
        secondMax = a1[i];
    }
}
printf("%d", secondMax);
}
