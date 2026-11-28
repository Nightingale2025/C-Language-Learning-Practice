#include <stdio.h>

int main() {
    int n,a1,a2,a3,a4,a5,a6;
    scanf("%d",&n);
    int stu[n];
    for(int i=0;i<n;i++){
        scanf("%d",&stu[i]);
    }
    a1 = a2 = a3 = a4 = a5 = a6 = 0;
    for(int a=0;a<n;a++){
        if(stu[a]==100){
            a1++;
        }else if(stu[a]>=90&&stu[a]<100){
            a2++;
        }else if(stu[a]>=80&&stu[a]<90){
            a3++;
        }else if(stu[a]>=70&&stu[a]<80){
            a4++;
        }else if(stu[a]>=60&&stu[a]<70){
            a5++;
        }else{
            a6++;
        }
    }
    printf("%d %d %d %d %d %d\n", a6, a5, a4, a3, a2, a1);
}
