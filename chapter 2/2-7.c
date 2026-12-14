#include <stdio.h>

int invert(unsigned x, int p, int n){
    int mask;

    mask = (~(~0U << n)) << (p-n+1);

    return mask ^ x;
}

int main(void)
{
    printf("%u\n", invert(240, 4, 3));
    return 0;
}