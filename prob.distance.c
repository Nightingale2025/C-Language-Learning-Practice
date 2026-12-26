#include<stdio.h>
#include<math.h>

double distance(int x1,int y1,int x2,int y2){
    int a = x1-x2;
    int b = y1-y2;
    return sqrt(a*a+b*b);
}
int main(){
    int n;
    scanf("%d",&n);
    int x[15],y[15];

    for(int i=0;i<n;i++){
        scanf("%d%d",&x[i],&y[i]);
    }

    double sum = 0.0;

    for(int i=0;i+1<n;i++){
        sum += distance(x[i],y[i],x[i+1],y[i+1]);
    }
   
    printf("%.2lf",sum);

    return 0;
} 