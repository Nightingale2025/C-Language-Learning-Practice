#include <stdio.h>

void mysum(int *p,int len,int*sumodd,int*sumeven){
    int o=0,e=0;
    int a=0,b=0;
    int odd[100];
    int even[100];
    for(int i=0;i<len;i++){
        if(p[i]%2!=0){
            odd[o]=p[i];
            a+=odd[o];
            o++;
        }
        else{
            even[e]=p[i];
            b+=even[e];
            e++;
        }
        
    }
    *sumodd=a;
    *sumeven=b;
}
int main(){
    int len,sumodd=0,sumeven=0;
    scanf("%d",&len);
    int arr[105];
    for(int i=0;i<len;i++){
        scanf("%d",&arr[i]);
    }
    mysum(arr,len,&sumodd,&sumeven);
    printf("%d %d",sumodd,sumeven);

    return 0;
}