#include<stdio.h>

void mymove(int*p,int len){
    int index = 0;
    for (int i=0;i<len;i++){
        if(p[i] != 0){
            p[index]=p[i];
            index++;
        }
    }
    for(int i=index;i<len;i++){
        p[i]=0;
    }
}
int main(){
    int a[105];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    mymove(a,n);

    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}