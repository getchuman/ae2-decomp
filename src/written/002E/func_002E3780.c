#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
f32 func_001A2D50(f32);
s128 func_001B79C0(s32);
void func_00318468(s32, s32);
void func_003184C0(s32, s32);
f32 func_00336210(f32);
extern void * D_004D9EC8[];

void func_002E3780(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1, f32 fparg2) {
    /* Matching device: keep the updated flags in v0 and the two nodes in
     * v1 and a0. The constant one and node0 use v1 on separate paths. */
    register void *node0 __asm__("$3");
    register s32 one __asm__("$3");
    register void *node1 __asm__("$4");
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f21;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f1;
    register s32 flags __asm__("$2");

    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~0x20);
    func_00318468((s32)D_004D9EC8[M2C_FIELD(arg0, s32 *, 0x44)], 0x2710);
    if ((fparg2 < 0.78539813f) || (5.4977866f <= fparg2)) {
        func_001B79C0(0xB1);
        M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg2, s32 *, 8) | 2);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~0x10);
        func_003184C0((s32)D_004D9EC8[M2C_FIELD(arg0, s32 *, 0x44)], 0x19);
        M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg2, s32 *, 8) | 0x200);
        if ((fparg2 < 1.5707963f) || (4.7123886f <= fparg2)) {
            temp_f20 = -func_001A2C40(fparg0 - 1.5707963f);
            M2C_FIELD(arg1, s128 *, 0x60) = vec_set(temp_f20, 0.0f, func_001A2C40(fparg0), 1.0f);
        } else {
            temp_f20_2 = -func_001A2C40(fparg1 - 1.5707963f);
            M2C_FIELD(arg1, s128 *, 0x60) = vec_set(temp_f20_2, 0.0f, func_001A2C40(fparg1), 1.0f);
        }
        temp_f20_3 = M2C_FIELD(arg1, f32 *, 0x60);
        temp_f21 = M2C_FIELD(arg1, f32 *, 0x68);
        if (temp_f20_3 == 0.0f) {
            var_f1 = -1.5707963f;
            if (!(temp_f21 < 0.0f)) {
                var_f1 = 1.5707963f;
            }
        } else {
            var_f1 = func_001A2D50(temp_f21 / temp_f20_3);
            if (temp_f20_3 < 0.0f) {
                if (temp_f21 < 0.0f) {
                    var_f1 += -3.1415926f;
                } else {
                    var_f1 += 3.1415926f;
                }
            }
        }
        M2C_FIELD(arg0, f32 *, 0x14) = func_00336210(var_f1 - 1.5707963f);
        temp_f0 = M2C_FIELD(arg1, f32 *, 0xC0) + 0.5f;
        M2C_FIELD(arg1, s128 *, 0x1A0) = (s128) M2C_FIELD(arg1, s128 *, 0x60);
        M2C_FIELD(arg0, f32 *, 0x48) = temp_f0;
        if (temp_f0 < 0.8f) {
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) 0.8f;
        }
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (-M2C_FIELD(arg0, f32 *, 0x48) * 0.02f);
        return;
    }
    if (0.78539813f <= fparg2) {
        var_f0_2 = 2.3561943f;
        if (fparg2 < var_f0_2) {
            one = 1;
            node1 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(node1, s32 *, 0x68) = one;
            flags = M2C_FIELD(arg2, s32 *, 8) | 0x100;
            goto block_30;
        }
        goto block_22;
    }
    var_f0_2 = 2.3561943f;
block_22:
    if (var_f0_2 <= fparg2) {
        var_f0_3 = 3.9269906f;
        if (fparg2 < var_f0_3) {
            flags = M2C_FIELD(arg2, s32 *, 8) | 0x400;
            goto block_30;
        }
        goto block_27;
    }
    var_f0_3 = 3.9269906f;
block_27:
    if ((var_f0_3 <= fparg2) && (fparg2 < 5.4977866f)) {
        node0 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(node0, s32 *, 0x68) = 0;
        flags = M2C_FIELD(arg2, s32 *, 8) | 0x80;
block_30:
        M2C_FIELD(arg2, s32 *, 8) = flags;
    }
}
