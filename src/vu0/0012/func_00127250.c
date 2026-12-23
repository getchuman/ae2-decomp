#include "common.h"
#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_001250F0(char *, void *, s32);
s32 func_00394444(const char *, const char *);
extern const char D_00534208[];
extern const char D_00534210[];

void func_00127250(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_00534208) == 0 && func_00394444(type, D_00534210) == 0) {
            text = func_001250F0(text, arg0, int_min(length, 0x2F));
            text = func_00124FA8(text, length - 0x2F);
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
