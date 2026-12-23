#include "common.h"
#include "float_minmax.h"

s32 func_00394444(const char *, const char *);
void func_00392EC4(void *, s32, s32);
char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125068(char *, void *, s32);
extern const char D_00534190[];
extern const char D_00534200[];

void func_00127C00(void *arg0, char *text) {
    char key[0x40];
    char value[0x10];
    s32 length;

    func_00392EC4(arg0, 0, 4);
    while ((text = func_00124EA8(text, key, value, &length)) != NULL) {
        if (func_00394444(key, D_00534190) == 0 && func_00394444(value, D_00534200) == 0) {
            text = func_00125068(text, arg0, int_min(length, 0xFA));
            text = func_00124FA8(text, length - 0xFA);
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
