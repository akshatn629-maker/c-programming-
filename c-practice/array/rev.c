#include <stdio.h>
int main (){
    int i, arr[5];
    printf("enter the no. to put in the array:");
    for(i=0;i<5;i++)
    scanf("%d",&arr[i]);

    for(i=4;i>=0;i--)
    printf("\n\nno. of the %d is %d", i, arr[i]);

}
