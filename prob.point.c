#include <stdio.h>
#include <math.h>

struct point
{
    int x;
    int y;
};
int main(){
    struct point a[105];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d %d",&a[i].x,&a[i].y);
    }
    double mindistance=sqrt(pow(a[0].x,2)+pow(a[0].y,2));
    int index=0;
    for(int i=1;i<n;i++){
        double distance=sqrt(pow(a[i].x,2)+pow(a[i].y,2));
        if(distance<mindistance){
            mindistance=distance;
            index=i;
        }else if(distance==mindistance){
            if(a[i].x<a[index].x){
                index=i;
            }else if(a[i].x==a[index].x){
                if(a[i].y<a[index].y){
                    index=i;
                }
            }

        }
    }
    printf("(%d,%d)",a[index].x,a[index].y);

    return 0;
}
