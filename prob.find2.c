#include <stdio.h>

int find(int*p,int m,int n,int num,int* row,int* col){
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(p[i*n+j]==num){
                *row=i;
                *col=j;
                return 1;
            }
        }
    }
    return 0;
}
int main(){
    int m,n,num,row,col;
    scanf("%d %d",&m,&n);
    int p[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&p[i][j]);
        }
    }
    scanf("%d",&num);
    if(find((int*)p,m,n,num,&row,&col)==1){
        printf("%d %d",row,col);
    }else{
        printf("NOT FOUND");
    }
    return 0;
}