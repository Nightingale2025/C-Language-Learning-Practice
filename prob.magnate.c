#include <stdio.h>

struct magnate{
    char name[20];
    double property;
};
int main(){
    int n,k;
    struct magnate a[100];
    scanf("%d",&n);
    scanf("%d",&k);
    for(int i=0;i<n;i++){
        scanf("%s %lf",a[i].name,&a[i].property);
    }
    for(int i=0;i<k;i++){
      int max=i;
      for(int j=i+1;j<n;j++){
            if(a[j].property>a[max].property){
                max=j;
            }
        }
        if(max!=i){
            struct magnate temp=a[i];
            a[i]=a[max];
            a[max]=temp;
        }
    }
    for(int i=0;i<k;i++){
        printf("%s %.2f\n",a[i].name,a[i].property);
    }   
    return 0;
}