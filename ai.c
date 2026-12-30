#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    if (n < 0)
    {
        printf("Error");
        return 0;
    }
    if (n == 0)
    {
        printf("No");
        return 0;
    }

    int printed = 0;
    if (n % 3 == 0) { printf("Up"); printed = 1; }
    if (n % 5 == 0) { printf("Go"); printed = 1; }
    if (n % 7 == 0) { printf("!!"); printed = 1; }
    if (!printed) { printf("No"); }

    return 0;
}