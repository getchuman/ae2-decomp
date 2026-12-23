#include "common.h"
#include "float_minmax.h"

char *func_00124EA8(char *, char *, char *, s32 *);
char *func_00124FA8(char *, s32);
char *func_00125000(char *, void *, s32);
char *func_00125080(char *, void *, s32);
s32 func_00394444(const char *, const char *);
extern const char D_004E75B8[];
extern const char D_004E75C8[];
extern const char D_004E75D8[];
extern const char D_004E75E8[];
extern const char D_005341B0[];
extern const char D_005341C0[];
extern const char D_005341C8[];
extern const char D_00534220[];
extern const char D_00534230[];
extern const char D_00534238[];

void func_001281D8(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = func_00124EA8(text, key, type, &length)) != NULL) {
        if (func_00394444(key, D_00534230) == 0) {
            if (func_00394444(type, D_005341B0) == 0) {
                text = func_00125080(text, arg0, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E75B8) == 0) {
            if (func_00394444(type, D_00534220) == 0) {
                text = func_00125080(text, arg0 + 4, int_min(length, 0x40));
                text = func_00124FA8(text, length - 0x40);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_00534238) == 0) {
            if (func_00394444(type, D_005341C0) == 0) {
                text = func_00125000(text, arg0 + 260, int_min(length, 0x40));
                text = func_00124FA8(text, length - 0x40);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E75C8) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 324, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E75D8) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 325, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else if (func_00394444(key, D_004E75E8) == 0) {
            if (func_00394444(type, D_005341C8) == 0) {
                text = func_00125000(text, arg0 + 326, int_min(length, 1));
                text = func_00124FA8(text, length - 1);
            } else {
                text = func_00124FA8(text, length);
            }
        } else {
            text = func_00124FA8(text, length);
        }
    }
}
