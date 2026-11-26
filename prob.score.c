#include <stdio.h>

int main() {
    int max,min,sum=0;
    double avg;
    int n;
    scanf("%d",&n);
    int stu[n];
    for(int i=0; i<n; i++){
        scanf("%d",&stu[i]);
    }
    max=stu[0];
    min=stu[0];
    for(int i=0; i<n; i++){
        if(stu[i]>max){
            max=stu[i];
        }
        if(stu[i]<min){
            min=stu[i];
        }
    }
    for(int i=0; i<n; i++){
        sum+=stu[i];
    }
    avg=(double)sum/n;
    printf("%d\n%d\n%.2lf",max,min,avg);

    return 0;
}