#include "common.h"

extern s32 strncmp(char *, char *, s32);
extern s64 strtol(char *, char **, s32);
extern char D_00534118[];

char *save_read_line(char *text, char *first, char *second, s32 *number) {
    if (strncmp(text, D_00534118, 4)) {
        while (*text != ',') {
            *first++ = *text++;
        }
        *first = 0;
        text++;
        while (*text != ',') {
            *second++ = *text++;
        }
        *second = 0;
        text++;
        *number = (s32)strtol(text, &text, 10);
        text++;
        return text;
    }
    return 0;
}
