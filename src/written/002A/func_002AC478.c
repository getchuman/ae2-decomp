#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

s32 func_002711C0(void);
s32 func_0029BBC8(s32, s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
void func_002AC438(void *, s32);

extern f32 D_00535940;

s32 func_002AC478(s32 arg0, s32 arg1) {
    f32 temp_f0;
    f32 temp_f3;
    s128 result;

    if (M2C_FIELD(arg0, s64 *, 0x370) & ((s64) 0xFFFF << 0x18)) {
        return 1;
    }
    if (func_002711C0() == 0) {
        result = M2C_FIELD(arg0, s128 *, 0x8A0);
        M2C_FIELD(arg0, s128 *, 0xEE0) = result;
        M2C_FIELD(arg0, s128 *, 0x9B0) = result;
        if (arg1 != 1) {
            if (arg1 != 2) {
                return 1;
            }
            {
                func_0029BBC8(arg0, 4);
                M2C_FIELD(arg0, s32 *, 0x980) = arg1;
                M2C_FIELD(arg0, s32 *, 0x97C) = arg1;
                M2C_FIELD(arg0, s128 *, 0x9A0) = vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x39C), 0.0f, 0.0f);
                goto apply_velocity;
            }
        } else {
            func_0029BBC8(arg0, 4);
            M2C_FIELD(arg0, s32 *, 0x97C) = arg1;
            M2C_FIELD(arg0, s32 *, 0x980) = 2;
            M2C_FIELD(arg0, s128 *, 0x9A0) = vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x39C), 0.0f, 0.0f);
            M2C_FIELD(arg0, s128 *, 0xBF0) = (s128) 0;
            M2C_FIELD(arg0, s8 *, 0xC4C) = 0;
            func_0029BDD8((void *)arg0, 8, 1, 1, 1.0f);
        apply_velocity:
            if (D_00535940 == 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x530) = 0.5f;
            } else {
                temp_f0 = float_clamp((f32) M2C_FIELD(arg0, s32 *, 0x964) * 0.05f, 0.2f, 1.0f);
                temp_f3 = M2C_FIELD(arg0, f32 *, 0x3A0);
                M2C_FIELD(arg0, f32 *, 0x530) = (f32) 0.8f;
                M2C_FIELD(arg0, f32 *, 0x9A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x8F0) * temp_f3 * temp_f0);
                M2C_FIELD(arg0, f32 *, 0x9A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x8F8) * temp_f3 * temp_f0);
            }
            M2C_FIELD(arg0, s32 *, 0x8F4) = 0;
            func_002AC438((void *)arg0, 1);
            return 0;
        }
    }
    return 1;
}
