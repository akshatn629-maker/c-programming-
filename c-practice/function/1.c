#include<stdio.h>
int multiply(){
    int a,b,mult;
    printf(
"enter two no."
    );
    scanf("%d%d", &a,&b);
    mult=a*b;
    printf("multiply is %d\n", mult);
    return a*b;
}
int main (){
    multiply();
    multiply();
    multiply();

return 0;}