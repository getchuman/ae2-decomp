#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125080(char *, void *, s32);
s32 func_00394444(const char *, const char *);

extern const char D_004E7558[];
extern const char D_004E7568[];
extern const char D_005341B0[];
extern const char D_00534218[];
extern const char D_00534220[];

void func_00127320(u8 *dest, char *text) {
    /* Matching device: retain the destination in s1 across the parser calls. */
    register u8 *arg0 __asm__("$17") = dest;
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_004E7558) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534218) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 4, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7568) == 0) {
            if (func_00394444(type, D_00534220) == 0) {
                text = func_00125080(text, arg0 + 8, int_min(length, 3));
                text = func_00124FA8(text, length - 3);
            } else {
                text = func_00124FA8(text, length);
            }
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
