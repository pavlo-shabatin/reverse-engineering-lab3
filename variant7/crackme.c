#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char s[64]; puts("Enter serial:"); if(!fgets(s,sizeof(s),stdin)) return 0;
    s[strcspn(s,"\r\n")] = 0;
    if(strlen(s)!=7){ puts("Access denied"); return 0; }
    for(int i=0;i<3;i++) if(!isalpha((unsigned char)s[i])){ puts("Access denied"); return 0; }
    char expected[16]; snprintf(expected,sizeof(expected),"%c%c%cAAA", s[0], s[1], s[2]);
    if(strcmp(s, expected)==0) puts("Access granted"); else puts("Access denied");
    return 0;
}
