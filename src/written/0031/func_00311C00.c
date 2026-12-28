#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00339AB0(s32, s32, s32, s32);
s32 func_00339FC0(void);

s128 func_00311C00(s32 arg0, s32 arg1, s128 arg2) {
    /* Matching device: pins and empty asm keep the two mask tests in order.
     * The retail flag test includes xori with zero, as in func_003336B8. */
    register s32 flags __asm__("$3");
    register s32 yes __asm__("$5");
    register s32 check __asm__("$4");
    register s32 other __asm__("$2");
    register s32 var_a2 __asm__("$6");
    register s32 var_a3 __asm__("$7");
    s32 actor;
    register s32 mode __asm__("$17");
    s32 intensity;
    s32 round_down;
    register s32 next __asm__("$4");
    register s64 mask __asm__("$3");
    register s32 flag __asm__("$3");
    register s32 a0 __asm__("$4");
    register s32 a1 __asm__("$5");

    actor = arg1;
    mode = 0;
    a0 = arg0;
    a1 = arg1;
    if (M2C_FIELD(actor, s32 *, 0x2C4) & 2) {
        var_a2 = 0;
        var_a3 = 0;
    } else {
        mask = 0x0B80000000000080LL;
        next = 0x30;
        intensity = (M2C_FIELD(actor, s64 *, 0x2B8) & mask) ? next : 0x80;
        if (!func_00339FC0() || !(M2C_FIELD(actor, s32 *, 0x2BC) & 0x0B800000) ||
                (M2C_FIELD(actor, s32 *, 0x2C0) & 0x400)) {
            flags = M2C_FIELD(actor, s32 *, 0x2B8);
            other = 0x8000000;
            __asm__("" : "+r"(other) : : "$4");
            check = 0x800000;
            mode = 0x31;
            __asm__("" : "+r"(mode), "+r"(other), "+r"(check));
            check = flags & check;
            yes = 0x12;
            flag = flags & other;
            __asm__("xori %0,%0,0" : "+r"(flag) : "r"(check) : "$2");
            if (check) mode = yes;
            if (flag != 0) {
                mode = 0x14;
            }
        }
        round_down = M2C_FIELD(actor, s32 *, 0x2BC) & 0x20;
        if (round_down != 0) {
            mode &= ~7;
        }
        a0 = arg0;
        a1 = arg1;
        var_a2 = mode;
        var_a3 = intensity;
    }
    func_00339AB0(a0, a1, var_a2, var_a3);
    return 0;
}
