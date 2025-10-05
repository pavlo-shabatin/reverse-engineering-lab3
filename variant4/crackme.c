#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char s[64]; puts("Enter serial:");
    if(!fgets(s,sizeof(s),stdin)) return 0;
    s[strcspn(s,"\r\n")] = 0;
    if(strlen(s)!=7){ puts("Access denied"); return 0; }
    for(int i=0;i<4;i++) if(!isalpha((unsigned char)s[i])){ puts("Access denied"); return 0; }
    for(int i=4;i<7;i++) if(!isdigit((unsigned char)s[i])){ puts("Access denied"); return 0; }
    char rev[8];
    for(int i=0;i<4;i++) rev[i]=s[3-i];
    rev[4]=0;
    char expected_full[16]; snprintf(expected_full,sizeof(expected_full),"%s007",rev);
    char *expected = expected_full + 1;
    if(strcmp(s, expected)==0) puts("Access granted"); else puts("Access denied");
    return 0;
}
