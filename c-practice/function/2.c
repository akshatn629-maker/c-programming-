#include <stdio.h>
int add(int a, int b)      // 1. declaration/definition: return type, naam, parameters
{
    return a + b;          // 2. kaam + return
}
// main mein: result = add(x, y);   // 3. call
int main(){
    int a,b,result;
    printf("enter the no,");
    scanf("%d%d",&a,&b);
    result = add(a,b);
    printf("%d",result);
}