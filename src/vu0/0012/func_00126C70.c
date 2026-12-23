#include "common.h"
#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125000(char *, void *, s32);
char *func_00125080(char *, void *, s32);
s32 func_00394444(const char *, const char *);
extern const char D_004E7518[];
extern const char D_004E7528[];
extern const char D_004E7538[];
extern const char D_004E7548[];
extern const char D_005341B0[];
extern const char D_005341C8[];
extern const char D_005341D8[];
extern const char D_005341E0[];
extern const char D_005341E8[];
extern const char D_005341F0[];
extern const char D_005341F8[];

void func_00126C70(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_005341D8) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7518) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 1, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_005341E0) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 2, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7528) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 3, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_005341E8) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 4, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7538) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 8, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7548) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 12, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_005341F0) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 16, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_005341F8) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 20, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
