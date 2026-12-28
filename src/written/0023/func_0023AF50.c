#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0020BE98(s128, s128, s128);
s128 func_0023A750(s32);
s32 func_0024B0B8(s32);
s32 func_0026AC68(s32, s32, s32, s32, s32, s32, ...);
void func_0026B328(s32);
void func_0026B3B8(s32, s128);
void func_0026B578(s32, s128);
void func_0026B5F8(s32, s128);
void func_0026B630(s32, f32);
void func_0026B6B8(s32, s32);

extern M2C_UNK D_00519340[];
extern M2C_UNK D_00519530[];
extern M2C_UNK D_00519540[];

void func_0023AF50(s32 arg0) {
    typedef struct { s64 lo, hi; } Pair;
    Pair handle;
    s128 position;
    volatile union { s32 value; u8 byte[4]; } sp10;
    union { s128 v; u16 h[8]; } sp20;
    Pair result;
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = func_0024B0B8(arg0 + 0x10);
    temp_s1 = temp_v0 + 0x1060;
    func_0026B328(temp_s1);
    sp10.value = M2C_FIELD(temp_v0, s32 *, 0x1050);
    sp20.v = func_0023A750(sp10.byte[0]);
    func_0026AC68((s32)&result, (s32)D_00519340, sp20.h[0], sp20.h[2], sp20.h[4], sp20.h[6]);
    handle = result;
    M2C_FIELD(temp_s1, s64 *, 0) = handle.lo;
    M2C_FIELD(temp_v0, s64 *, 0x1068) = handle.hi;
    position = func_0020BE98(M2C_FIELD((void *)D_00519530, s128 *, 0), M2C_FIELD((void *)D_00519540, s128 *, 0), vec_unit_w());
    func_0026B3B8((s32) &handle, vec_add((s128)0, position));
    func_0026B630((s32) &handle, 20.0f);
    func_0026B6B8((s32) &handle, 0x42);
    func_0026B578((s32) &handle, vec_unit_w());
    func_0026B5F8((s32) &handle, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
}
