#include "common.h"
#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125068(char *, void *, s32);
void func_00392EC4(void *, s32, s32);
s32 func_00394444(const char *, const char *);
extern const char D_004E73A0[];
extern const char D_00534200[];

void func_00127178(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    func_00392EC4(arg0, 0, 4);
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_004E73A0) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0, int_min(length, 0x190));
                text = func_00124FA8(text, length - 0x190);
            } else {
                text = func_00124FA8(text, length);
            }
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
