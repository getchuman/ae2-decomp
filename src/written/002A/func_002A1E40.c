#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001B79C0(s32);
void func_002C3AC8(s32);

s32 func_002A1E40(s32 arg0) {
    /* Reuse v0 for the state test and the receiver lookup. */
    register s32 p __asm__("$2");

    p = M2C_FIELD(arg0, s32 *, 0x364);
    if (p != 0xF) {
        return 1;
    }
    p = M2C_FIELD(arg0, s32 *, 0x7D0);
    if (p == 0) {
        return 1;
    }
    {
        register s32 receiver __asm__("$4") = p;
        register void (*receive)(s32, s32, s128) __asm__("$2") = M2C_FIELD(p, void (**)(s32, s32, s128), 0x38);
        receive(receiver, 0x11, (s128)0);
        func_001B79C0(0xD0);
        M2C_FIELD(arg0, s32 *, 0x7D0) = 0;
    }
    func_002C3AC8(0);
    return 0;
}
