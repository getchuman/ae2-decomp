#include "common.h"

extern s32 func_00394868(char *, char *, s32);
extern s64 func_00395E58(char *, char **, s32);
extern char D_00534118[];

char *func_00124EA8(char *text, char *first, char *second, s32 *number) {
    if (func_00394868(text, D_00534118, 4)) {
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
        *number = (s32)func_00395E58(text, &text, 10);
        text++;
        return text;
    }
    return 0;
}
