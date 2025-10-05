#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char s[64]; puts("Enter serial:"); if(!fgets(s,sizeof(s),stdin)) return 0;
    s[strcspn(s,"\r\n")] = 0;
    size_t len = strlen(s);
    if(len < 8){ puts("Access denied"); return 0; }
    for(int i=0;i<4;i++) if(!isalpha((unsigned char)s[i])){ puts("Access denied"); return 0; }
    int sum=0; for(int i=0;i<4;i++) sum += (unsigned char)s[i];
    int num = (s[len-3]-'0')*100 + (s[len-2]-'0')*10 + (s[len-1]-'0');
    if((sum % 997) == num) puts("Access granted"); else puts("Access denied");
    return 0;
}
