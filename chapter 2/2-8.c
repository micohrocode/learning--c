#include <stdio.h>

unsigned rightrot(unsigned x, int n){
    while (n>0){
        if (x & 1){
            x = (x >> 1) | ~(~0U >> 1);
        } else {
            x = x >> 1;
        }
        n--;
    }
    return x;
}

int main(void){
    printf("%u",rightrot(3,1));
    return 0;
}