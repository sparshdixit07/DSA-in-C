#include <stdio.h>
int main()
{
    int n = 8, i, j;
    int a[] = {4, 7, 2, 9, 44, 345, 1, 0};
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1])
            {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
    for (i = 0; i < n; i++)
        printf("%d\n", a[i]);
}