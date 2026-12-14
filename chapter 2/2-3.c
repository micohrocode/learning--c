#include <stdio.h>

int htoi(char s[])
{
    int i, n;

    n = 0;
    for (i=2; (s[i]>='0' && s[i]<='9') || (s[i]>='a' && s[i]<='f') || (s[i]>='A' && s[i]<='F'); ++i)
    {
        int val = 0;

        if (s[i]>='0' && s[i]<='9'){
            val = s[i]-'0';
        }else if (s[i]>='a' && s[i]<='f'){
            val = 10 + (s[i]-'a');
        }else{
            val = 10 + (s[i]-'A');
        }
        n = 16 * n + val;
    }

    return n;
}

int main(void)
{
    int ans;
    ans = htoi("0x2A");
    printf("%d",ans);
    return 0;
}