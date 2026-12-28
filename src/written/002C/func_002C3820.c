#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
void func_0029A140(void);
s128 func_002AC610(s32, s32, f32, f32);
s128 func_002AE690(s32, s32);
void func_002B6CE8(s32, s32);
void func_002C3450(void);
void func_002C3DF8(void);
void func_002C3F00(s32);

extern s32 D_003B2104[];
extern M2C_UNK D_004D4220[];

void func_002C3820(s32 arg0, s32 arg1) {
    void *base = D_004D4220;
    s128 c_0;
    s128 c_10;
    s32 target;
    s32 var_a1;
    s8 var_v0;

    if (arg0 != 0) {
        if (M2C_MEMBER(base, s8 *, 0x372) == 0) {
            if ((M2C_MEMBER(base, s32 *, 0x364) != 0x27) && ((u32) (M2C_MEMBER(base, s32 *, 0x364) - 0x11) >= 2U)) {
                if (M2C_MEMBER(base, s32 *, 0x97C) != 0) {
                    if (func_001D3CE0(vec_add(M2C_MEMBER(base, s128 *, 0x8A0), vec_with_y((s128) 0, 16.249999f)), vec_add(M2C_MEMBER(base, s128 *, 0x8A0), vec_with_y((s128) 0, -20.0f)), (s32) &c_0, (s32) &c_10, 7, (u32)base) == 0) {
                        var_a1 = 0;
                        if ((u32) (M2C_MEMBER(base, s32 *, 0x97C) - 2) >= 2U) {
                            var_a1 = M2C_MEMBER(base, s32 *, 0x97C) != 0xC;
                        }
                        M2C_MEMBER(base, s8 *, 0x984) = 1;
                        func_002AC610((s32) base, var_a1, 0.0f, 0.0f);
                    } else {
                        func_002AC610((s32) base, 1, 0.0f, 0.0f);
                    }
                } else {
                    if (M2C_MEMBER(base, s32 *, 0x364) == 0) {
                        M2C_MEMBER(base, s32 *, 0x364) = -1;
                    }
                    func_002AE690((s32) base, 8);
                    M2C_MEMBER(base, s128 *, 0x8F0) = (s128) 0;
                    M2C_MEMBER(base, s128 *, 0x9A0) = (s128) 0;
                }
            }
            M2C_MEMBER(base, s128 *, 0x900) = (s128) 0;
            target = (s32)base;
            if ((M2C_MEMBER(base, s32 *, 0xB14) == 4) || (M2C_MEMBER(base, s32 *, 0xB14) == 7) || (M2C_MEMBER(base, s32 *, 0xB14) == 0xA) || (M2C_MEMBER(base, s32 *, 0xB14) == 0xB)) {
                /* Matching device: a0 is dead on this path. Let the compiler
                 * schedule the move in the ordinary branch delay slot. */
                __asm__ volatile("" ::: "$4");
                func_002C3450();
            }
            func_002B6CE8(target, 1);
            M2C_MEMBER(base, s8 *, 0x37C) = (s8) (arg1 & 1);
            func_002C3DF8();
            func_002C3F00(0);
            M2C_MEMBER(base, s8 *, 0x372) = 1;
            func_0029A140();
        }
    } else if (M2C_MEMBER(base, s8 *, 0x372) != 0) {
        if (D_003B2104[0] & 0x20) return;
        M2C_MEMBER(base, s8 *, 0x372) = 0;
        M2C_MEMBER(base, s8 *, 0x984) = 0;
        M2C_MEMBER(base, s8 *, 0x37C) = 0;
        func_0029A140();
    }
    var_v0 = arg0 & 1;
    M2C_MEMBER(base, s8 *, 0x372) = var_v0;
}
