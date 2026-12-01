#include <stdio.h>
int main (){
    int arr[5 ];
    int i;
    printf("enter the element of the array:");
    for(i=0;i<5;i++)
    scanf("%d", &arr[i]);
    for(i=0;i<5;i++)
    printf("%d ", arr[i]);
    return 0;
}