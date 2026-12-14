#include <stdio.h>

void squeeze(char s1[], char s2[]){
    int i, j, k;

    k = 0;

    for (i=0; s1[i]!='\0';i++){
        int found = 0;
        for (j=0;s2[j]!='\0';j++){
            if(s1[i]==s2[j]){
                found = 1;
                break;
            }
        }

        if (!found){
            s1[k++]=s1[i];
        }
    }

    s1[k] = '\0';

    printf("%s",s1);
}

int main(void){
    char str1[] = "hellob";
    squeeze(str1,"fello");

    return 0;
}