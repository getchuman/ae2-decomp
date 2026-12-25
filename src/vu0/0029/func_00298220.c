#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00296DF8(s32, s32, f32);
s32 func_002C3258(s32);
extern s128 D_0051EC80;
typedef struct { u8 p0[0x54]; s32 f54; u8 p1[0x8]; s128 f60; s128 f70; s128 f80; } T005DF470;
extern T005DF470 D_005DF470;
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00298220(void) {
    s128 temp_v0;
    s32 temp_s1;
    T005DF470 *p = &D_005DF470;

    temp_s1 = func_002C3258(0);
    func_00296DF8((s32) p, 7, 1.0f);
    p->f54 = 4;
    temp_v0 = M2C_FIELD(temp_s1, Vector *, 0xFD0).q;
    p->f70 = vec_normalize(vec_with_y(temp_v0, 0.0f));
    p->f60 = (s128) M2C_FIELD(temp_s1, Vector *, 0xFC0).q;
    p->f80 = (s128) M2C_FIELD(temp_s1, Vector *, 0xFD0).q;
    func_001B79C0(0x18A7);
    func_002812C0(D_0051EC80, p->f60, (s128) 0, 0.4f);
}
