#include "common.h"
#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125068(char *, void *, s32);
char *func_00125080(char *, void *, s32);
s32 func_00394444(const char *, const char *);
extern const char D_004E73D0[];
extern const char D_004E73E0[];
extern const char D_004E73F0[];
extern const char D_004E7588[];
extern const char D_00534130[];
extern const char D_00534138[];
extern const char D_00534140[];
extern const char D_00534148[];
extern const char D_00534150[];
extern const char D_00534158[];
extern const char D_00534160[];
extern const char D_00534168[];
extern const char D_00534170[];
extern const char D_00534178[];
extern const char D_00534180[];
extern const char D_00534188[];
extern const char D_00534200[];
extern const char D_00534220[];

void func_00127610(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_004E7588) == 0) {
            if (func_00394444(type, D_00534220) == 0) {
                text = func_00125080(text, arg0, int_min(length, 0x14));
                text = func_00124FA8(text, length - 0x14);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E73D0) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 80, int_min(length, 3));
                text = func_00124FA8(text, length - 3);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534130) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 83, int_min(length, 8));
                text = func_00124FA8(text, length - 8);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534138) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 91, int_min(length, 0x32));
                text = func_00124FA8(text, length - 0x32);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534140) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 141, int_min(length, 4));
                text = func_00124FA8(text, length - 4);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534148) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 145, int_min(length, 0x11));
                text = func_00124FA8(text, length - 0x11);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E73E0) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 162, int_min(length, 0x32));
                text = func_00124FA8(text, length - 0x32);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534150) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 212, int_min(length, 0x32));
                text = func_00124FA8(text, length - 0x32);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534158) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 262, int_min(length, 0x1B));
                text = func_00124FA8(text, length - 0x1B);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534160) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 289, int_min(length, 0x1A));
                text = func_00124FA8(text, length - 0x1A);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E73F0) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 315, int_min(length, 5));
                text = func_00124FA8(text, length - 5);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534168) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 320, int_min(length, 0xA));
                text = func_00124FA8(text, length - 0xA);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534170) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 330, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534178) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 331, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534180) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 332, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534188) == 0) {
            if (func_00394444(type, D_00534200) == 0) {
                text = func_00125068(text, arg0 + 333, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
