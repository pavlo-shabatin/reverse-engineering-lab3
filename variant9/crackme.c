#include <stdio.h>
#include <string.h>
#include <ctype.h>

void remove_spaces(char *s){ char *d=s; for(;*s;s++) if(*s!=' ') *d++ = *s; *d=0; }
const char PATTERN[] = "Y1X";
int main(void) {
    char input[128];
    char no[128];
    puts("Enter serial:");
    if (!fgets(input, sizeof(input), stdin)) return 0;
    input[strcspn(input, "\r\n")] = '\0';
    strcpy(no, input);
    remove_spaces(no);
    size_t len = strlen(no);
    if (len < 4) { puts("Access denied"); return 0; }
    if (strcmp(no + len - 3, PATTERN) != 0) { puts("Access denied"); return 0; }
    for (size_t i = 0; i < len - 3; ++i) {
        if (!isalpha((unsigned char)no[i])) { puts("Access denied"); return 0; }
    }
    puts("Access granted");
    return 0;
}
