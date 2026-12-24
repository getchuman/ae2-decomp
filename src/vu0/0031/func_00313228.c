#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s32 D_004D9DE0[];
extern s32 D_00535BF8;
s32 func_002F9FB8(s32, s32);
void func_002F9FE8(s32);
void func_00313340(s32);
void func_003134D8(s32, s32);
void func_00313638(void);
void func_00336930(s32, s32, s32);
s32 func_00394048(s32, s32);
extern M2C_UNK D_00524250[];
extern M2C_UNK D_00524288[];

void func_00313228(s32 arg0, s32 arg1) {
    u8 buf[0x40];
    s32 i;
    f32 *q;
    s32 p;
    s32 f = func_002F9FB8((s32) D_00524250, (s32) D_00524288);

    func_00313340(f);
    func_002F9FE8(f);
    func_00336930(M2C_FIELD(D_00535BF8, s32 *, 0x104), M2C_FIELD(D_00535BF8, s32 *, 0x84), 0xF0);
    p = D_00535BF8;
    M2C_FIELD(M2C_FIELD(p, s32 *, 0x104), VecUnion *, 0xF0).v = M2C_FIELD(p, VecUnion *, 0x170).v;
    q = M2C_FIELD(p, f32 **, 0x104);
    q[0x40] = M2C_FIELD(p, f32 *, 0x98);
    q[0x41] = M2C_FIELD(p, f32 *, 0xA0);
    q[0x42] = M2C_FIELD(p, f32 *, 0xA8);
    q[0x43] = M2C_FIELD(p, f32 *, 0xAC);
    for (i = 0; i < 5; i++) {
        func_00394048((s32) buf, D_004D9DE0[i]);
        f = func_002F9FB8((s32) D_00524250, (s32) buf);
        func_003134D8(f, M2C_FIELD(D_00535BF8 + i * 4, s32 *, 0x108));
        func_002F9FE8(f);
    }
    func_00313638();
}
