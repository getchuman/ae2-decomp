#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
void func_0029BC90(s32, s32, s32, f32);
void func_002AC438(s32, s32);
void func_002AC748(s32);
void func_002B39A8(s32, f32, f32, f32);
void func_002C4008(void);
extern M2C_UNK D_0051F2A0[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002A62D0(s32 arg0) {
    func_002C4008();
    if (M2C_MEMBER(arg0, s32 *, 0x510) == 0xC8) {
        M2C_MEMBER(arg0, s32 *, 0x380) = 0x3C;
        if (M2C_MEMBER(arg0, s8 *, 0x538) != 0) {
            func_0029BC90(arg0, 0xC9, 3, 1.0f);
            func_001B79C0(0x1813);
            func_002AC438(arg0, 1);
            M2C_MEMBER(arg0, Vector *, 0x9B0).q = (s128) M2C_MEMBER(arg0, Vector *, 0x8A0).q;
            M2C_MEMBER(arg0, s32 *, 0x97C) = 7;
            goto block_5;
        }
        M2C_MEMBER(arg0, Vector *, 0x8F0).q = (s128) 0;
        return;
    }
block_5:
    if (M2C_MEMBER(arg0, s32 *, 0x97C) == 7) {
        M2C_MEMBER(arg0, f32 *, 0x9A4) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A4) + 0.019999996f);
    }
    if (M2C_MEMBER(arg0, s32 *, 0x510) == 0xC9) {
        M2C_MEMBER(arg0, f32 *, 0x9A0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A0) * 0.97f);
        M2C_MEMBER(arg0, f32 *, 0x9A8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A8) * 0.97f);
        M2C_MEMBER(arg0, Vector *, 0x8F0).q = M2C_MEMBER(arg0, Vector *, 0x9A0).q;
        func_002AC748(arg0);
        if (((u32) M2C_MEMBER(&D_003B20A0, u32 *, 0x44) % 3U) == 0) {
            func_002816E0(func_002812C0(M2C_MEMBER((void *)D_0051F2A0, Vector *, 0).q, (s128) 0, (s128) 0, (random_unit() * 0.3f) + 0.2f), arg0 + 0x6D0, 0, 0, vec_set(0.0f, 6.499999f, 0.0f, 0.0f));
        }
        func_002B39A8(arg0, 0.2f, 0.2f, 1.0f);
    }
}
