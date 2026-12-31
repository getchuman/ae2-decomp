#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "version.h"

void func_001AD330(void *, s128, u32, s32);
void func_0026D988(s32);
s128 shot_message(s32, s32, s128);
s32 shot_find_free(void);
u32 player_attack_next_number(void);

extern M2C_UNK D_004D17D0[];
extern M2C_UNK D_004D17D4[];
extern M2C_UNK D_0051E4C0[];

s128 shot_make(s128 arg0, s128 arg1, s128 arg2, s32 arg3, s128 arg4) {
    s32 (*temp_v0_5)(s32, s128, s128);
    f32 temp_f1;
    register s32 one;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = shot_find_free();
    if (temp_v0 == 0) {
        return vec_words(1, temp_v0, temp_v0, temp_v0);
    }
    func_001AD330((void *)temp_v0, M2C_FIELD((void *)D_0051E4C0, s128 *, 0), temp_v0, (s32) shot_message);
    one = 1;
    M2C_FIELD(temp_v0, s32 *, 0x3C) = one;
    M2C_FIELD(temp_v0, volatile s8 *, 0x218) = one;
    M2C_FIELD(temp_v0, s32 *, 0x210) = arg3;
    temp_a1 = EUROPE((s32) low_float(arg4), int_max((s32) (low_float(arg4) * 0.8333334f), 0));
    temp_f1 = low_float((prot3w(arg4)));
    M2C_FIELD(temp_v0, s32 *, 0x314) = -1;
    M2C_FIELD(temp_v0, s32 *, 0x2E4) = temp_a1;
    M2C_FIELD(temp_v0, s32 *, 0x2E0) = temp_a1;
    M2C_FIELD(temp_v0, f32 *, 0x2E8) = temp_f1;
    M2C_FIELD(temp_v0, f32 *, 0x2F0) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, 0x2F4) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x2F8) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x2FC) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x300) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x304) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x30C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x310) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x21A) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x318) = 0;
    func_0026D988(temp_v0 + 0x50);
    arg1 = vec_with_w(arg1, 1.0f);
    M2C_FIELD(temp_v0, s128 *, 0x10) = arg1;
    M2C_FIELD(temp_v0, s128 *, 0x320) = arg1;
    for (var_v1 = 0; var_v1 < 12; var_v1++) {
        ((struct { u8 h[0x330]; struct { s128 b; } e[12]; } *) (temp_v0))->e[var_v1].b = arg1;
    }
    M2C_FIELD(temp_v0, s128 *, 0x3F0) = (s128) 0;
    M2C_FIELD(temp_v0, s32 *, 0x2EC) = (s32) *(s32 *)((void *)D_004D17D0 + (M2C_FIELD(temp_v0, s32 *, 0x210) * 0x18));
    player_attack_next_number();
    arg2 = vec_normalize(arg2);
    temp_v0_5 = *(s32 (**)(s32, s128, s128))((void *)D_004D17D4 + (M2C_FIELD(temp_v0, s32 *, 0x210) * 0x18));
    if (temp_v0_5 != NULL) {
        temp_v0_5(temp_v0, arg2, arg4);
    }
    M2C_FIELD(temp_v0, s128 *, 0x10) = (s128) M2C_FIELD(temp_v0, s128 *, 0x330);
    M2C_FIELD(temp_v0, s128 *, 0x20) = arg2;
    return vec_words(0, temp_v0, 0, 0);
}
