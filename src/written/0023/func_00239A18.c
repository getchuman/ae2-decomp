#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void *func_0024B0B8(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
s32 func_0024B670(s32, s128, s32, s128);
void func_0026A560(void *, s128);
void func_0026A688(s32, s128);
void func_0026AA20(s32, s128);
void func_0026AA60(s32, s128);
void func_0026ABF8(s32, s128);
s32 func_0026B1A0(s32, s32);
void func_0026B5F8(s32, s128);
void func_0026B6B8(s32, s32);
void func_0026B978(s32, s32);

extern M2C_UNK D_0048C240[];

typedef struct { s64 id; s64 index; } Pair64;

void func_00239A18(Pair64 arg0, s128 arg1, s32 arg2, s128 arg3) {
    u8 sp[0x10] __attribute__((aligned(8)));
    s128 temp_v0_2;
    void *temp_v0;

    if (func_0024B140((s32) &arg0, (s32) (void *)D_0048C240, arg1, arg2, 1) == 2) {
        temp_v0 = func_0024B0B8((s32) &arg0);
        if (M2C_FIELD(temp_v0, s32 *, 0x14C) == 0xA) {
            func_0026B1A0((s32) sp, (s32) &arg0);
            func_0026B978((s32) sp, 0x1E);
            func_0026A560(sp, M2C_FIELD(temp_v0, s128 *, 0xA0));
            temp_v0_2 = M2C_FIELD(temp_v0, s128 *, 0xA0);
            func_0026AA20((s32) sp, vec_with_w(temp_v0_2, 0.0f));
            func_0026A688((s32) sp, vec_splat(0x1.333332p-2f));
            func_0026B5F8((s32) sp, vec_set(3.0f, 3.0f, 0.0f, 0.0f));
            func_0026AA60((s32) sp, vec_set(10.0f, 10.0f, 0.0f, 0.0f));
            func_0026ABF8((s32) sp, vec_set(0.0f, 0.5f, 0.0f, 0.0f));
            func_0026B6B8((s32) sp, 0x48);
        }
    }
    func_0024B670((s32) &arg0, arg1, arg2, arg3);
}
