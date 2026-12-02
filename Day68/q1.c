#include <stdio.h>

int main()
{
    int n, i, sum = 0, expected, missing;

    scanf("%d", &n);

    int arr[n];

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    expected = n * (n + 1) / 2;
    missing = expected - sum;

    printf("%d", missing);

    return 0;
}
