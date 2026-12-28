#include "common.h"
#include "mmi.h"

typedef union {
    s128 q;
    char text[16];
} Name;

extern Name D_0053C100;
extern s128 D_003B02A0[][4], D_004FA500, D_004FA510, D_004FA520;
extern char D_00534700[];
char *func_003942B4(char *, s32);
char *func_00394188(char *, char *);

static inline s32 matches(s128 text, s128 prefix) {
    s128 mask = pceqb_a0(prefix);
    mask = pceqb_a0(mask);
    return vec_equal(prefix, pand(mask, text));
}

s128 func_0019E8B0(s32 index) {
    s128 name = D_003B02A0[index][0];
    char *sep;

    D_0053C100.q = name;
    if (matches(name, D_004FA500) || matches(name, D_004FA510) || matches(name, D_004FA520)) {
        __builtin_memcpy(D_0053C100.text + 5, D_00534700, 5);
    } else {
        sep = func_003942B4(D_0053C100.text, '_');
        if (!sep) {
            func_00394188(D_0053C100.text, D_00534700);
        } else {
            __builtin_memcpy(sep, D_00534700, 5);
        }
    }
    return D_0053C100.q;
}
