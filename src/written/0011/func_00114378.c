#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00128458(s32, s128);
s32 func_00129D30(s32, s128);
s32 func_001E1AB8(s32);
s32 func_001FE5B0(void);
s32 func_001FE5B8(void);
s32 func_001FE5C0(s32);
void func_001FE5C8(s32, s32);
void func_001FE5F0(s32, s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);

extern s128 D_004E6870;

s32 func_00114378(s32 arg0) {
    struct Word { u8 value[4]; };
    volatile union { struct Word bytes; s32 value; } param;
    s128 resource;
    s128 result;
    s32 target;
    s32 context;
    s32 state;
    s32 handle;
    s32 actor;
    s32 data;

    context = func_001FEE50(arg0);
    state = func_001FEE58(arg0);
    data = func_001FE5C0(context);
    param.bytes = *(struct Word *)func_001FEE58(arg0);
    M2C_FIELD(state, s128 *, 0x10) = (s128) M2C_FIELD(data, s128 *, 0);
    resource = M2C_FIELD(data, s128 *, 0x30);
    actor = func_00129D30(func_001FE5B0(), resource);
    target = func_00128458(func_001FE5B8(), M2C_FIELD(actor, s128 *, 0x10));
    func_001FE5C8(context, actor);
    func_001FE5F0(context, target);
    {
        /* Matching device: share v0 and keep the comparison live into the
         * true arm to put the zero vector in the beql delay slot. */
        register s64 equal __asm__("$2") = vec_equal(M2C_FIELD(actor, s128 *, 0x20), D_004E6870);
        s32 test = (s32)equal;
        register s128 selected __asm__("$2");
        __asm__("" : : "r"(test));
        if (test) {
            __asm__ volatile("" : : "r"(test));
            selected = M2C_FIELD(actor, s128 *, 0x30);
        } else {
            selected = (s128) 0;
        }
        result = selected;
    }
    M2C_FIELD(state, s128 *, 0x20) = result;
    handle = func_001E1AB8(param.value);
    M2C_FIELD(state, s32 *, 0x30) = 0;
    M2C_FIELD(state, s32 *, 0) = handle;
    return 1;
}
