#include "common.h"
#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125080(char *, void *, s32);
s32 func_00394444(const char *, const char *);
extern const char D_004E7598[];
extern const char D_00534220[];

void func_00127EE0(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_004E7598) == 0 && func_00394444(type, D_00534220) == 0) {
            text = func_00125080(text, arg0, int_min(length, 5));
            text = func_00124FA8(text, length - 5);
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
