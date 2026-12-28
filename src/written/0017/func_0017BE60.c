#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"

typedef struct { s32 w[5]; } Words5;
void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void func_0013E860(s32, f32);
void func_0017C1C8(s32, f32);
void func_0017CA68(s32, s32);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);

extern s128 D_004F6DC0;
extern s128 D_004F6DD0;

s128 func_0017BE60(s32 arg0, s128 unused) {
    s32 temp_a0;
    s32 temp_s1;
    s32 var_s0;
    void *temp_v0;
    temp_s1 = func_001DA910(arg0, 0x2410);
    temp_v0 = (void *)low_word(script_arg(0));
    if (temp_v0 != NULL) {
        *(Words5 *)((s8 *)(temp_s1) + 0x23FC) = *(Words5 *)(temp_v0);
    }
    var_s0 = temp_s1;
    do {
        func_0013E238(var_s0, arg0, D_004F6DC0, D_004F6DD0, M2C_FIELD((void *) M2C_FIELD(temp_s1, s32 *, 0x23FC), s32 *, 0));
        func_0013E858(var_s0, M2C_FIELD(temp_s1, f32 *, 0x2400));
        temp_a0 = var_s0;
        var_s0 += 0x730;
        func_0013E860(temp_a0, 0.0f);
    } while (var_s0 < (temp_s1 + 0x23F0));
    func_0017C1C8(temp_s1, M2C_FIELD(temp_s1, f32 *, 0x2404));
    /* Recompute the state address from the base after the call, as in retail. */
    __asm__ volatile("" : "+r"(temp_s1));
    func_0017CA68(temp_s1 + 0x23F0, 0);
    func_001DAC18(arg0);
    return 0;
}
