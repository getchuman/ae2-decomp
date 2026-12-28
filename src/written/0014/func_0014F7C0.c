#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
void func_0013B4F0(s32, s128);
s128 func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0014DE58(s128);
s128 func_0017C778(void);

void func_0014F7C0(s32 object) {
    s32 actor = M2C_FIELD(object, s32 *, 0);
    if (!M2C_FIELD(object, s32 *, 0x610)) {
        return;
    }
    if (!M2C_FIELD(object, s32 *, 0x46C)) {
        func_0013B5E8(actor, M2C_FIELD(object, f32 *, 0x10));
        func_0013B5F0(actor, M2C_FIELD(object, f32 *, 0x14));
        __asm__ volatile(""); /* Keep the original call and return. */
        return;
    }
    if (low_float(pcpyud_a0(func_0017C778())) <= -180.0f && !func_0014DE58(func_0017C778())) {
        func_0013B5E8(actor, M2C_FIELD(object, f32 *, 0x20));
        func_0013B5F0(actor, M2C_FIELD(object, f32 *, 0x24));
    } else {
        func_0013B5E8(actor, M2C_FIELD(object, f32 *, 0x614));
        func_0013B5F0(actor, M2C_FIELD(object, f32 *, 0x618));
    }
    func_0013B4F0(actor, M2C_FIELD(object, s128 *, 0x30));
    __asm__ volatile(""); /* Keep the original call and return. */
}
