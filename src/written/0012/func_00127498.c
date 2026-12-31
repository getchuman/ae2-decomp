#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125068(char *, void *, s32);
char *func_00125080(char *, void *, s32);
s32 func_00394444(const char *, const char *);

extern const char D_004E73B0[];
extern const char D_004E73C0[];
extern const char D_004E7578[];
extern const char D_005341B0[];
extern const char D_00534228[];

void func_00127498(u8 *dest, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) dest = 0;
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_004E7578) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, dest, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
                continue;
            }
        } else if (func_00394444(key, D_004E73B0) == 0) {
            if (func_00394444(type, D_00534228) == 0) {
                text = func_00125068(text, dest + 4, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
                continue;
            }
        } else if (func_00394444(key, D_004E73C0) == 0) {
            if (func_00394444(type, D_00534228) == 0) {
                text = func_00125068(text, dest + 5, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
                continue;
            }
        }
        text = func_00124FA8(text, length);
    }
}
