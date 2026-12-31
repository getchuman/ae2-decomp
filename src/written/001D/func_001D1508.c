#include "common.h"
#include "mmi.h"

s32 snprintf(char *, u32, const char *, ...);
extern const char D_00534F80[], D_00503160[], D_00503170[], D_00503180[], D_00503190[], D_005031A0[], D_005031B0[], D_005031C0[];

/* A name of up to 16 characters from a format and the number i. */
#define PUT_NAME(to, format) { \
    VecUnion name; \
    name.v = 0; \
    snprintf((char *) &name, sizeof(name), format, i); \
    to = name.v; \
}

/* Eight names for each of the 16 numbers. */
void func_001D1508(s128 *dst) {
    s32 i;

    for (i = 0; i < 16; i++, dst += 8) {
        /* With an initialiser, unlike the others: that gives the order of the game. */
        VecUnion first = {0};

        snprintf((char *) &first, sizeof(first), D_00534F80, i);
        dst[0] = first.v;
        PUT_NAME(dst[1], D_00503160);
        PUT_NAME(dst[2], D_00503170);
        PUT_NAME(dst[3], D_00503180);
        PUT_NAME(dst[4], D_00503190);
        PUT_NAME(dst[5], D_005031A0);
        PUT_NAME(dst[6], D_005031B0);
        PUT_NAME(dst[7], D_005031C0);
    }
}
