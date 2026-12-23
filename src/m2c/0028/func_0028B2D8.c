#include "common.h"
#include "m2c_macros.h"

s32 func_001B7A88(s32, s128, f32);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002871C0(s32);
void func_00288390(s32, s128, s128, s32, s32);
extern M2C_UNK D_0051E650[];

void func_0028B2D8(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    func_00288390(arg0, arg1, arg2, arg3, 0x21A4);
    func_002812C0(M2C_FIELD((void *)D_0051E650, s128 *, 0), arg1, arg2, 1.5f);
    func_00272058(0.4f, 11.6f, 1.0f, 0x23);
    func_001B7A88(0x8A4, M2C_FIELD(arg0, s128 *, 0x330), 2.0f);
    func_002871C0(arg0);
}
