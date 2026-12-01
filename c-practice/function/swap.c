#include<stdio.h>
void swap(int *p, int *q){
    int temp;
    temp = *p;
    *p=*q;
    *q=temp;
}
int main(){
    int x,y;
    printf("enter the value of x and y:\n
        ");
    scanf("%d%d", &x, &y);
    printf("before call\t x=%d, y=%d\n", x, y);
    swap(&x, &y);
    printf("after call\t x=%d, y=%d\n", x, y);
    return 0;
}
 