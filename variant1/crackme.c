#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char serial[64] = {0};
    printf("Enter serial: ");
    if (!fgets(serial, sizeof(serial), stdin)) return 0;
    serial[strcspn(serial, "\r\n")] = 0;
    if(strlen(serial)!=8){ puts("Access denied"); return 0; }
    for(int i=0;i<4;++i) if (!isalpha(serial[i])) { printf("Access denied\n"); return 0; }
    for(int i=4;i<8;++i) if (!isdigit(serial[i])) { printf("Access denied\n"); return 0; }
    int sum=0;
    for(int i=0;i<4;++i) sum += (int)serial[i];
    int num = (serial[4]-'0')*1000 + (serial[5]-'0')*100 + (serial[6]-'0')*10 + (serial[7]-'0');
    int check = (sum * 7 + 13) % 1000;
    if((num % 1000) == check) puts("Access granted"); else puts("Access denied");
    return 0;
}
