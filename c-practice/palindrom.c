#include<stdio.h>
int main(){
    int i, n , rev=0,rem, tem;
    printf("enter the no.");
    scanf("%d", &n);
    tem=n;
    for(i=n;i>0;i=i/10){rem=i%10;rev=rev*10+rem;}
    if(tem==rev){printf("palindrome");}
    else printf("not palindrome");
    return 0;
}