#include <stdio.h>

int find(int*p,int len,int num){
    for(int i=0;i<len;i++){
        if(p[i]==num){
            return 1;
        }
    }
    return 0;
}

int main(){
    int p[100],len,num;
    scanf("%d",&len);
    for(int i= 0;i<len;i++){
        scanf("%d",&p[i]);
    }
    scanf("%d",&num);
    if(find(p,len,num)==1){
        printf("YES");
    }else{
        printf("NO");
    }
    return 0;
}