#include <stdio.h>

int main()
{
    int a, b, c;
    float avg;
    int *p, *q, *r;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    p = &a;
    q = &b;
    r = &c;

    avg = (*p + *q + *r) / 3.0;

    printf("Average = %.2f", avg);

    return 0;
}
