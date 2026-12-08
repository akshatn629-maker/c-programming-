#include <stdio.h>
int main(){
    int n,sum=0,i=1;
    printf("enter the no. you want the sum upto:\t");
    scanf("%d",&n);

    for(i;i<=n;i++){
        sum=sum+i;}
    printf("the sum of the no. upto %d is :%d", n,sum);
        return 0;

}