#include <stdio.h>

void myAdjust(int*p,int n,int m){
    int q[105];
    int index1=0;
    int index2=0;
    for(int i=0;i<n;i++){
        if(i<n-m){
            q[index2]=p[i];
            index2++;
        }else{
            p[index1]=p[i];
            index1++;
        }
    }
    index2=0;
    for(int i=0;i<n;i++){
        if(i>m-1){
            p[i]=q[index2];
            index2++;
        }
    }
}
int main(){
    
    int n,m;
    scanf("%d",&n);
    int p[n];
    
    for(int i=0;i<n;i++){
        scanf("%d",&p[i]);
    }
    scanf("%d",&m);
    myAdjust(p,n,m);
    for(int i=0;i<n;i++){
        printf("%d ",p[i]);
    }

    return 0;
}