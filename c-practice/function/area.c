#include <stdio.h>
int areaofsquare(int side) {
    return side*side;
}
int main() {int side,area;
printf("enter the side of the square:");
scanf("%d", &side);
area = areaofsquare(side);
printf("area of square = %d\n",area);
return 0;}