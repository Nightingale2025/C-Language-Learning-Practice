#include <stdio.h>

int main(){

    double num;
    scanf("%lf", &num);
    if(num<300){
        printf("1.00 %.2f", num);
    }else if(num>=300 && num<500){
        printf("0.90 %.2f", num*0.9);
    }else if(num>=500 && num<800){
        printf("0.70 %.2f", num*0.7);
    }else if(num>=800){
        printf("0.50 %.2f", num*0.5);
    }
return 0;
}