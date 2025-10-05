#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void){
    char s[64];
    puts("Enter serial:");
    if(!fgets(s,sizeof(s),stdin)) return 0;
    s[strcspn(s,"\r\n")] = 0;
    if(strlen(s)!=6){ puts("Access denied"); return 0; }
    for(int i=0;i<3;i++) if(!isalpha((unsigned char)s[i])){ puts("Access denied"); return 0; }
    for(int i=3;i<6;i++) if(!isdigit((unsigned char)s[i])){ puts("Access denied"); return 0; }
    int sum=0;
    for(int i=0;i<3;i++) sum += (unsigned char)s[i];
    int num = (s[3]-'0')*100 + (s[4]-'0')*10 + (s[5]-'0');
    int check = (sum * 7 + 13) % 100;
    if((num % 100) == check) puts("Access granted"); else puts("Access denied");
    return 0;
}
