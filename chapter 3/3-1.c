#include <stdio.h>

int binsearch(int x, int v[], int n){
    int l, r, mid;

    l = 0;
    r = n - 1;

    while (l < r){
        mid = (l + r) / 2;
        if (x <= v[mid])
            r = mid;
        else
            l = mid + 1;
    }

    return (x == v[l]) ? l : -1;
}

int main(void)
{
    int v[5] = {3, 6, 9, 12, 4};
    int x = 12;
    printf("%d\n", binsearch(x, v, 5));
    return 0;
}