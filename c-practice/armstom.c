#include <stdio.h>

int main() {
    int n, t, r, i, d = 0, sum = 0, p;
printf("enter the no:");
    scanf("%d", &n);

    t = n;
    while (t > 0) {
        d++;
        t = t / 10;
    }

    t = n;
    while (t > 0) {
        r = t % 10;
        p = 1;
        for (i = 1; i <= d; i++)
            p = p * r;
        sum = sum + p;
        t = t / 10;
    }

    if (sum == n)
        printf("Armstrong");
    else
        printf("Not Armstrong");

    return 0;
}