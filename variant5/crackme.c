#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char s[64]; puts("Enter serial:"); if(!fgets(s,sizeof(s),stdin)) return 0;
    s[strcspn(s,"\r\n")] = 0;
    if(strlen(s)!=6){ puts("Access denied"); return 0; }
    for(int i=0;i<4;i++) if(!isalpha((unsigned char)s[i])){ puts("Access denied"); return 0; }
    for(int i=3;i<6;i++) if(!isdigit((unsigned char)s[i])){ puts("Access denied"); return 0; }
    char rev[6]; for(int i=0;i<3;i++) rev[i]=s[2-i]; rev[3]=0;
    int sum=0; for(int i=3;i<6;i++) sum += s[i]-'0';
    if(sum%10==0) puts("Access granted"); else puts("Access denied");
    return 0;
}
