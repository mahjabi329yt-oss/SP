#include <stdio.h>

void readArray(int *a, int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        scanf("%d", a + i);
    }
}

int check(int *a, int *b, int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        if(*(a+i) != *(b+i))
            return 0;
    }

    return 1;
}

void merge(int *a, int *b, int *c, int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        *(c+i) = *(a+i);
        *(c+n+i) = *(b+i);
    }
}

int main()
{
    int a[100], b[100], c[200];
    int n, i;

    scanf("%d", &n);

    readArray(a, n);
    readArray(b, n);

    if(check(a, b, n))
        printf("Arrays are identical\n");
    else
        printf("Arrays are not identical\n");

    merge(a, b, c, n);

    printf("Merged Array: ");

    for(i = 0; i < 2*n; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}
