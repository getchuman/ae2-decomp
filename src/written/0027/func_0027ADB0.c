#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0027A238(s32);
s32 func_00281150(s32, s128);
typedef void (*Callback)(s32, s32, s128, u16);

extern M2C_UNK D_004D0AD0[];

void func_0027ADB0(s32 arg0, s128 arg1, s32 arg2) {
    /* Matching device: retain the stack copy, callback registers and the
     * original order of the loads and stores around the indirect call. */
    VecUnion sp0;
    register Callback cb __asm__("$2");
    s32 temp_v0;
    s32 temp_v0_2;
    s32 owner;
    s32 temp_v1;
    register s32 temp_a3 __asm__("$7");
    void *temp_s1;
    void *base;

    temp_s1 = M2C_MEMBER(arg0, void **, 0x40);
    sp0.v = M2C_MEMBER(((arg2 * 0x10) + temp_s1), s128 *, 0xF0);
    temp_v0 = func_00281150(M2C_MEMBER(temp_s1, s32 *, 0x170), sp0.v);
    base = D_004D0AD0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_0027A238(M2C_MEMBER(base, s32 *, 0xF0) + (M2C_MEMBER(temp_s1, s32 *, 0x17C) * 0x10));
        if (temp_v0_2 != 0) {
            owner = M2C_FIELD(temp_s1, volatile s32 *, 0x170);
            temp_a3 = M2C_FIELD(arg0, u16 *, 0x60);
            cb = M2C_FIELD(base, volatile Callback *, 0xF8);
            M2C_FIELD(temp_v0, s32 *, 0x170) = owner;
            M2C_FIELD(temp_v0_2, volatile s32 *, 0x40) = temp_v0;
            M2C_FIELD(temp_v0_2, volatile u16 *, 0x60) = temp_a3;
            M2C_FIELD(temp_v0_2, volatile Callback *, 0xC) = cb;
            cb(temp_v0_2, 1, arg1, temp_a3);
            M2C_FIELD(temp_v0_2, s32 *, 0x40) = (s32) temp_s1;
            temp_v1 = M2C_MEMBER(temp_s1, s32 *, 0x170);
            M2C_MEMBER(temp_v1, s32 *, 0xB8) = (s32) (M2C_MEMBER(temp_v1, s32 *, 0xB8) + 1);
        }
    }

}
