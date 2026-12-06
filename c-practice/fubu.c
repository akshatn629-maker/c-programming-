#include<stdio.h>
int main(){
    int num,n=0,m=1,b;
    printf("enter the fibonacii series no.\n");
    scanf("%d",&num
    );
    printf("%d %d",n,m);
    for(int i=2;i<num;i++){
    b=n+m;
    n=m;
    m=b;printf(" %d ",b);}
    printf("\n");
    return 0;
}