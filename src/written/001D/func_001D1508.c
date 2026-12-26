#include "common.h"
#include "mmi.h"

s32 snprintf(char *, u32, const char *, ...);
extern const char D_00534F80[];
extern const char D_00503160[];
extern const char D_00503170[];
extern const char D_00503180[];
extern const char D_00503190[];
extern const char D_005031A0[];
extern const char D_005031B0[];
extern const char D_005031C0[];

void func_001D1508(s128 *dst) {
    VecUnion v0;
    VecUnion v1;
    VecUnion v2;
    VecUnion v3;
    VecUnion v4;
    VecUnion v5;
    VecUnion v6;
    VecUnion v7;
    s32 i;
    /* matching device: keep the second buffer address in a0. */
    register char *second __asm__("$4");

    for (i = 0; i < 16; i++, dst += 8) {
        v0.v = 0;
        snprintf((char *) &v0, 16, D_00534F80, i);
        second = (char *) &v1;
        dst[0] = v0.v;
        v1.v = 0;
        snprintf(second, 16, D_00503160, i);
        dst[1] = v1.v;
        v2.v = 0;
        snprintf((char *) &v2, 16, D_00503170, i);
        dst[2] = v2.v;
        v3.v = 0;
        snprintf((char *) &v3, 16, D_00503180, i);
        dst[3] = v3.v;
        v4.v = 0;
        snprintf((char *) &v4, 16, D_00503190, i);
        dst[4] = v4.v;
        v5.v = 0;
        snprintf((char *) &v5, 16, D_005031A0, i);
        dst[5] = v5.v;
        v6.v = 0;
        snprintf((char *) &v6, 16, D_005031B0, i);
        dst[6] = v6.v;
        v7.v = 0;
        snprintf((char *) &v7, 16, D_005031C0, i);
        dst[7] = v7.v;
    }
}
