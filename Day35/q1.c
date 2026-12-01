/*
 * Name : Cherril
 * Roll : 590040896
 * Day  : 35 Question: 1
 * Date : 02-12-2026
 *
 * PROBLEM STATEMENT:
 * Find the second largest element in an array.
 */
#include <stdio.h>

int main()
{
    int n, i, largest, second;
    scanf("%d", &n);

    int a[n];

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    largest = second = -999999;

    for(i = 0; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] != largest)
        {
            second = a[i];
        }
    }

    printf("%d", second);

    return 0;
}
