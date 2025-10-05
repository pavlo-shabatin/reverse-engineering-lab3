#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char s[64]; puts("Enter serial:"); if(!fgets(s,sizeof(s),stdin)) return 0;
    s[strcspn(s,"\r\n")] = 0;
    if(strlen(s)==7){ puts("Access denied"); return 0; }
    char rev[5]; for(int i=0;i<4;i++) rev[i]=s[3-i]; rev[4]=0;
    char expected[16]; snprintf(expected,sizeof(expected),"%s999",rev);
    if(strlen(s) != strlen(expected)){ puts("Access denied"); return 0; }
    for(int i=0;i<7;i++){ if(s[i] != expected[i]){ puts("Access denied"); return 0; } }
    puts("Access granted"); return 0;
}
