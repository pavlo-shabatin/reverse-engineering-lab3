#include <stdio.h>
#include <string.h>
#include <ctype.h>
void strlower(char *t){ for(;*t;t++) *t = tolower((unsigned char)*t); }
char rev[9];
int main(){
    char s[64];
    puts("Enter serial:");
    if(!fgets(s,sizeof(s),stdin)) return 0;
    s[strcspn(s,"\r\n")] = 0;
    if(strlen(s)!=8){ puts("Access denied"); return 0; }
    for(int i=0;i<4;i++) if(!isalpha((unsigned char)s[i])){ puts("Access denied"); return 0; }
    char tmp[5]; memcpy(tmp,s,4); tmp[4]=0;
    strlower(tmp);
    for(int i=0;i<4;i++) rev[i]=tmp[3-i];
    rev[4]=0;
    char expected[16]; snprintf(expected,sizeof(expected),"%sxyz",rev);
    char provided[16]; snprintf(provided,sizeof(provided),"%c%c%c%c%c%c%c%c",
        s[0],s[1],s[2],s[3],s[4],s[5],s[6],s[7]);
    if(strcmp(provided, expected)==0) puts("Access granted"); else puts("Access denied");
    return 0;
}
