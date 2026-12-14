#include <stdio.h>

int any(char s1[], char s2[]){
    int i, j;

    for (i=0; s1[i]!='\0';i++){
        for (j=0;s2[j]!='\0';j++){
            if(s1[i]==s2[j]){
                printf("%c,%c",s1[i],s2[j]);
                return i;
            }
        }
    }

    return -1;
}

int main(void){
    char str1[] = "hellob";
    int ans;
    
    ans = any(str1,"cccob");

    printf("%d",ans);

    return 0;
}