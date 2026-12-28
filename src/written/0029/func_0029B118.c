#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_002A4DA8(s32);

void func_0029B118(s32 arg0) {
    s32 count;
    s32 kind;
    s32 state;
    f32 value;
    f32 amount;

    count = M2C_FIELD(arg0, s32 *, 0x380);
    if (count != 0) {
        M2C_FIELD(arg0, s32 *, 0x380) = count - 1;
    }
    count = M2C_FIELD(arg0, s32 *, 0xAF0);
    if (count > 0) {
        count--;
        M2C_FIELD(arg0, s128 *, 0x8F0) = 0;
        M2C_FIELD(arg0, s32 *, 0xAF0) = count;
        if (count <= 0) {
            M2C_FIELD(arg0, f32 *, 0x534) = 1.0f;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
        value = M2C_FIELD(arg0, f32 *, 0x8A4);
        if (M2C_FIELD(arg0, f32 *, 0x9D0) < value) {
            M2C_FIELD(arg0, f32 *, 0x9D0) = value;
        }
    }
    count = M2C_FIELD(arg0, s32 *, 0x96C);
    if (count != 0) {
        M2C_FIELD(arg0, s32 *, 0x96C) = count - 1;
        if (count - 1 <= 0) {
            M2C_FIELD(arg0, s32 *, 0x96C) = 0;
            M2C_FIELD(arg0, s32 *, 0x970) = 0;
            M2C_FIELD(arg0, s32 *, 0x974) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB14) == 7) {
        kind = M2C_FIELD(arg0, s32 *, 0x364);
        if (kind == 0x19) {
            goto update_state;
        }
        if (kind != 0x1A) {
            M2C_FIELD(arg0, f32 *, 0xED8) = M2C_FIELD(arg0, f32 *, 0xED8) * 0.9f + 0.014999998f;
            M2C_FIELD(arg0, f32 *, 0xED4) = float_clamp(M2C_FIELD(arg0, f32 *, 0xED4) * 0.95f, 0.043633223f, 6.2831851f);
        }
    }
update_state:
    state = M2C_FIELD(arg0, s32 *, 0x510);
    if (state == 0x7F) {
        value = M2C_FIELD(arg0, f32 *, 0x524);
        amount = value;
        if (!(value < 24.0f)) {
            amount = M2C_FIELD(arg0, f32 *, 0x52C) - value;
        }
        amount *= -0.06f;
        value = float_clamp(amount, -0.3f, 9.899999f);
        M2C_FIELD(arg0, f32 *, 0xB40) = value;
    } else if (state == 0x81) {
        M2C_FIELD(arg0, f32 *, 0xB40) = float_clamp(M2C_FIELD(arg0, f32 *, 0x524) * -0.03f, -1.1f, 9.899999f);
    } else if (state != 0x8C && state != 0x91 && state != 0x92 && state != 0x94 &&
               state != 0x8D && state != 0x8E && state != 0x8F && state != 0x90 && state != 0x96) {
        kind = M2C_FIELD(arg0, s32 *, 0x364);
        if ((u32)(kind - 0x16) >= 2U && kind != 0xB && kind != 0xC) {
            M2C_FIELD(arg0, f32 *, 0xB40) *= 0.3f;
        }
    }
    value = M2C_FIELD(arg0, f32 *, 0x564);
    if (value != 0.0f) {
        f32 damped = value * 0.9f;
        M2C_FIELD(arg0, f32 *, 0x564) = damped;
        if (float_abs(damped) < 0.01f) {
            M2C_FIELD(arg0, f32 *, 0x564) = 0.0f;
        }
    }
    func_002A4DA8(arg0);
}
