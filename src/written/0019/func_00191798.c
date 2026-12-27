#include "common.h"

extern void *func_00191710(void *, void *);
extern u8 *func_00192D80(s128, s128);
extern char *func_00192E08(s128, s128);
extern u8 *func_001A28D8(char *);
extern void func_001A3BC0(void *, void *);

extern s128 D_004F96C0[];
extern s128 D_004F96D0[];
extern s128 D_004F96E0[];
extern s128 D_004F96F0[];
extern void *D_0053479C;
extern void *D_00536344;
extern u8 *D_00536348;
extern u8 D_00538670[][24];

void func_00191798(s32 reload) {
    u8 *p;
    s32 *count;
    s32 i, n;
    if (reload) {
        if (D_00536348) {
            func_001A3BC0(D_00536348, D_0053479C);
        }
        D_00536348 = func_001A28D8(func_00192E08(D_004F96C0[0], D_004F96D0[0]));
        p = D_00536348;
    } else {
        p = func_00192D80(D_004F96E0[0], D_004F96F0[0]);
    }
    count = (s32 *)p;
    n = *count;
    p += 16;
    D_00536344 = p;
    p = (u8 *)count + 48;
    for (i = 0; i < n; i++) {
        p = func_00191710(D_00538670[i], p);
        n = *count;
    }
}
