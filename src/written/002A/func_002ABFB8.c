#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00129D30(s32, s128);
void func_00194018(s128, f32, f32);
void func_001945A0(s128);
s32 func_00194770(s128);
void func_001949C8(s128, f32);
void func_00194AB0(s128);
s32 func_001FE5B0(void) __attribute__((pure));
s32 func_00394048(char *, const char *, ...);

extern const char D_0051F4B0[]; /* "m_name%03d" */
extern s32 D_00535970;
extern s32 D_005366AC;
extern f32 D_005366B0;
extern s32 D_005366B4;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_002ABFB8(s32 arg0, s128 arg1) {
    u8 sp[0x10] __attribute__((aligned(16)));
    s128 value;
    f32 start;
    s32 temp_v0;
    /* Match the switch index register. */
    register s32 temp_v0_2 __asm__("$2");
    s32 var_a0;

    temp_v0 = func_00129D30(func_001FE5B0(), arg1);
    if (temp_v0 == 0) {
        return 1;
    } else {
        func_001945A0(M2C_FIELD(arg0, Vector *, 0xA80).q);
        M2C_FIELD(arg0, Vector *, 0xA80).q = 0;
        M2C_FIELD(sp, Vector *, 0x0).q = 0;
        func_00394048((char *)sp, D_0051F4B0, M2C_FIELD(temp_v0, s32 *, 0x40));
        value = M2C_FIELD(sp, Vector *, 0).q;
        M2C_FIELD(arg0, s32 *, 0xA78) = 1;
        M2C_FIELD(arg0, Vector *, 0xA80).q = value;
        M2C_FIELD(arg0, f32 *, 0xA7C) = 80.0f;
        func_00194018(value, 0.5f, 0.5f);
        D_005366AC = func_00194770(M2C_FIELD(sp, Vector *, 0x0).q);
        func_00194AB0(M2C_FIELD(sp, Vector *, 0x0).q);
        func_001949C8(M2C_FIELD(sp, Vector *, 0x0).q, 1.0f);
        start = -1.0f;
        temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x40);
        var_a0 = -1;
        D_005366B0 = start;
        D_005366B4 = 0;
        switch (temp_v0_2) {
        case 0x140:
            var_a0 = 0x2D;
            break;
        case 0x142:
            var_a0 = 0x2F;
            break;
        case 0x143:
            var_a0 = 0x30;
            break;
        case 0x144:
            var_a0 = 0x31;
            break;
        case 0x141:
        case 0x145:
            var_a0 = 0x2E;
            break;
        case 0x146:
            var_a0 = 0x32;
            break;
        }
        if (var_a0 == -1) {
            switch ((s8) vec_from_byte(M2C_FIELD(temp_v0, Vector *, 0x60).q, 0)) {
            case 'y':
                var_a0 = 0x36;
                break;
            case 'c':
                var_a0 = 0x37;
                break;
            case 'b':
                var_a0 = 0x3A;
                break;
            case 'w':
                var_a0 = 0x3C;
                break;
            case 'k':
                var_a0 = 0x38;
                break;
            case 'r':
                var_a0 = 0x3B;
                break;
            case 'g':
                var_a0 = 0x39;
                break;
            case 'n':
                var_a0 = 0x3D;
                break;
            }
        }
        D_00535970 = var_a0;
        return 0;
    }
}
