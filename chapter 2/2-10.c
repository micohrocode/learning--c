#include <stdio.h>

int lower(int c){
    return (c >= 'A' && c<='Z') ? c +'a'-'A' : c;
}

int main(void){
    printf("%d",lower(67));
    return 0;
}