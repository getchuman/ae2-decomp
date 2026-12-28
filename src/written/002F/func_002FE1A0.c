#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001A41B0(void *);
s32 func_001B79C0(s32);
void func_0022C550(s128, s128);
s32 func_00394048(void *, void *, ...);
s32 func_00394444(s32, s32);
typedef struct { s32 pad; u32 pressed; } Input;
extern Input D_003E01C0[];
extern M2C_UNK D_00522750[];

void func_002FE1A0(void *arg0) {
    u8 sp[0x10];

    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v1;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_v0;
    s32 code;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x730);
    temp_s1 = temp_s0 + 0x1C0;
    if (!(M2C_FIELD(temp_s0, s32 *, 0x720) & 7)) {
        temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x880);
        switch (temp_v1) {
        case 1:
            var_v1 = 4;
            var_v0 = temp_s0 + 0x890;
            do {
                var_v1 -= 1;
                M2C_FIELD(var_v0, s8 *, 0) = 0;
                var_v0 -= 1;
            } while (var_v1 >= 0);
            M2C_FIELD(temp_s0, s32 *, 0x884) = 0;
            M2C_FIELD(temp_s0, s32 *, 0x888) = 0;
            M2C_FIELD(temp_s0, s32 *, 0x894) = 0;
            func_001B79C0(2);
            M2C_FIELD(temp_s0, s32 *, 0x880) = 2;
            return;
        case 2:
            code = temp_s0 + 0x2C0;
            if (M2C_FIELD(arg0, s32 *, 0x9BC) == 0) {
                temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x888);
                if (temp_v1 < 5) {
                    if (D_003E01C0[0].pressed & 0x8000) {
                        M2C_FIELD((temp_v1 + temp_s0), s8 *, 0x88C) = 0x4C;
                    }
                    if (D_003E01C0[0].pressed & 0x2000) {
                        M2C_FIELD((M2C_FIELD(temp_s0, s32 *, 0x888) + temp_s0), s8 *, 0x88C) = 0x52;
                    }
                    if (D_003E01C0[0].pressed & 0x1000) {
                        M2C_FIELD((M2C_FIELD(temp_s0, s32 *, 0x888) + temp_s0), s8 *, 0x88C) = 0x55;
                    }
                    if (D_003E01C0[0].pressed & 0x4000) {
                        M2C_FIELD((M2C_FIELD(temp_s0, s32 *, 0x888) + temp_s0), s8 *, 0x88C) = 0x44;
                    }
                    if ((D_003E01C0[0].pressed & 0xF000) && (temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x888), temp_v0 = temp_a0 + 1, M2C_FIELD(temp_s0, s32 *, 0x888) = temp_v0, (temp_v0 == 5))) {
                        M2C_FIELD((temp_a0 + temp_s0), s8 *, 0x88D) = 0;
                        if (func_00394444(temp_s0 + 0x88C, code) == 0) {
                            func_001B79C0(0x13);
                            M2C_FIELD(temp_s0, s32 *, 0x894) = 1;
                            M2C_FIELD(temp_s0, s32 *, 0x898) = 1;
                            M2C_FIELD(temp_s0, s32 *, 0x880) = 3;
                        }
                    }
                }
            }
            if (D_003E01C0[0].pressed & 8) {
                func_001B79C0(2);
                M2C_FIELD(temp_s0, s32 *, 0x880) = 4;
                return;
            }
            break;
        case 3:
            func_00394048(sp, (void *)D_00522750, M2C_FIELD(temp_s1, s32 *, 0));
            func_0022C550(M2C_FIELD(temp_s1, s128 *, 0x20), func_001A41B0(sp));
            /* Matching device: keep this state transition separate from case 2. */
            __asm__ volatile("");
            M2C_FIELD(temp_s0, s32 *, 0x880) = 4;
            break;
        case 4:
            M2C_FIELD(temp_s0, s32 *, 0x880) = 0;
            break;
        }
    }
}
