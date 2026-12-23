#include "common.h"
#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125000(char *, void *, s32);
char *func_00125080(char *, void *, s32);
char *func_001250F0(char *, void *, s32);
s32 func_00394444(const char *, const char *);
extern const char D_004E7400[];
extern const char D_004E7410[];
extern const char D_004E7420[];
extern const char D_004E7430[];
extern const char D_004E7440[];
extern const char D_004E7450[];
extern const char D_004E7460[];
extern const char D_004E7470[];
extern const char D_004E7488[];
extern const char D_004E7498[];
extern const char D_004E74B0[];
extern const char D_004E74C0[];
extern const char D_004E74D0[];
extern const char D_004E74E0[];
extern const char D_004E74F0[];
extern const char D_004E7508[];
extern const char D_005341A8[];
extern const char D_005341B0[];
extern const char D_005341B8[];
extern const char D_005341C0[];
extern const char D_005341C8[];
extern const char D_005341D0[];

void func_001265D0(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_005341A8) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7400) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 4, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7410) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 8, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7420) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 12, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7430) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 16, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7440) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 20, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7450) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 24, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7460) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 28, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7470) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 32, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7488) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 36, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7498) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 40, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E74B0) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0 + 44, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E74C0) == 0) {
            if (func_00394444(type, D_005341B8) == 0) {
                text = func_001250F0(text, arg0 + 48, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E74D0) == 0) {
            if (func_00394444(type, D_005341C0) == 0) {
                text = func_00125000(text, arg0 + 52, int_min(length, 4));
                text = func_00124FA8(text, length - 4);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E74E0) == 0) {
            if (func_00394444(type, D_005341C0) == 0) {
                text = func_00125000(text, arg0 + 56, int_min(length, 3));
                text = func_00124FA8(text, length - 3);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E74F0) == 0) {
            if (func_00394444(type, D_005341C0) == 0) {
                text = func_00125000(text, arg0 + 59, int_min(length, 3));
                text = func_00124FA8(text, length - 3);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E7508) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 62, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_005341D0) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 63, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
