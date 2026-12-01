/*
 * Name : Cherril
 * Roll : 590040896
 * Day  : 36 Question: 1
 * Date : 02-12-2026
 *
 * PROBLEM STATEMENT:
 * Read and print a matrix.
 */

#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;

    scanf("%d%d", &r, &c);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    }

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            printf("%d ", a[i][j]);

        printf("\n");
    }

    return 0;
}
