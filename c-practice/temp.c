#include<stdio.h>
int main(){
    float f,c;
    printf("enter the temp in faranite:");
    scanf("%f",&f);
    c=(f-32)*5/9;
    printf("temp=%.3f ", c);
    return 0;
}