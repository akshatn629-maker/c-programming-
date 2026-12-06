#include <stdio.h>

int main() {
    int n, temp, r, i = 0, sum = 0, p, j;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp = temp / 10)
        i++;

    for (temp = n; temp > 0; temp = temp / 10) {
        r = temp % 10;
        p = 1;
        for (j = 1; j <= i; j++)
            p = p * r;
        sum = sum + p;
    }

    if (sum == n)
        printf("%d  Armstrong number", n);
    else
        printf("%d not Armstrong number", n);

    return 0;
}