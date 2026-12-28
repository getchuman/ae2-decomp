#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00221A20(s32, s32);
s32 func_00224510(s32);
void func_00250728(s32, s32);
void func_0026A560(s32, s128);
void func_0026A5B0(s32, s128, s32);
f32 func_0026A8B0(s32, s128);
Pair64 func_0026B108(s32);
void func_0026B508(s32);

extern s32 D_004C4580[];
extern s128 D_0051AFF0;

void func_002505F0(s32 arg0) {
    Pair64 c_0;
    s32 temp_s2;

    temp_s2 = arg0 + 0x20;
    func_00221A20(arg0, 0x40);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s128 *, 0) = D_0051AFF0;
    /* Matching device: keep the base and the subobject in separate registers. */
    __asm__("" : "+r"(arg0));
    c_0 = func_0026B108(func_00224510(0x49));
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) 3000.0f;
    {
        s64 a = c_0.a;
        s64 b = c_0.b;
        M2C_FIELD(arg0, s64 *, 0x20) = a;
        M2C_FIELD(arg0, s64 *, 0x28) = b;
    }
    func_0026B508(temp_s2);
    func_0026A560(temp_s2, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026A8B0(temp_s2, vec_set(0.015f, 0.015f, 0.0f, 0.0f));
    if (D_004C4580[0] == 2) {
        func_0026A5B0(temp_s2, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 3);
    }
    func_00250728(arg0, 0);
}
