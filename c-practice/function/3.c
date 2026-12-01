#include <stdio.h>
int factorial(int n)
{
    int i,fact=1;
  
    
    for(i=1;i<=n;i++)
    fact=fact*i;
return fact;
}
int main(){
    int n, result;
    printf("enter the no."); 
    
    scanf("%d",&n);
   result= factorial( n);
     printf("fact=%d", result);
}