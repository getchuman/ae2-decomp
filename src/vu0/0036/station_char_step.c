#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "pair64.h"
#include "version.h"
s32 demo_pack_is_ready(s32);
s32 voice_free(void);
s128 window_close(s32);
s32 func_002385D0(s32);
void func_00238900(s32, s128, s32);
void func_00238A28(s32);
void mes_read_dvt(s32, s128);
void func_003668A0(s32, s128);
void func_003668A8(s32, s128, f32);
void func_003668F8(s32, s128, f32);
void func_00366ED0(s32);
void func_00366F98(s32);
void func_00367038(s32);

extern M2C_UNK D_00528870[];
extern M2C_UNK D_00528880[];

Handle mes_make(s128, s128, s128);

void station_char_step(s32 arg0) {
    f32 temp_f0;
    f32 var_f20;
    s128 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    var_f20 = M2C_FIELD(arg0, f32 *, 4) + PER_FRAME(1.0f);
    temp_f0 = (f32) (M2C_FIELD(arg0, s32 *, 8) - 1);
    if (temp_f0 <= var_f20) {
        temp_s0 = M2C_FIELD(arg0, s128 *, 0x30);
        if (vec_is_zero(temp_s0)) {
            var_f20 -= temp_f0;
        } else {
            var_f20 = 0.0f;
            func_003668A8(arg0, temp_s0, var_f20);
            func_003668A0(arg0, temp_s0);
        }
    }
    M2C_FIELD(arg0, f32 *, 4) = var_f20;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
            func_00366F98(arg0);
        }
    } else {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
        if (temp_v0 > 0) {
            temp_v0_2 = temp_v0 - 1;
            M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0_2;
            if (temp_v0_2 == 0) {
                func_003668F8(arg0, M2C_FIELD((void *)D_00528870, s128 *, 0), 10.0f);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
        func_00367038(arg0);
    }
    if (vec_is_nonzero(M2C_FIELD(arg0, s128 *, 0x60)) != 0) {
        temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x74) + 1;
        M2C_FIELD(arg0, s32 *, 0x74) = temp_v0_3;
        if (temp_v0_3 >= M2C_FIELD(arg0, s32 *, 0x78)) {
            M2C_FIELD(arg0, s128 *, 0x60) = (s128) 0;
        }
    }
    if (vec_is_nonzero(M2C_FIELD(arg0, s128 *, 0xC0)) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
                if (demo_pack_is_ready(0) == 0) {
                    goto block_25;
                }
{
 Handle h = mes_make(M2C_FIELD(arg0, s128 *, 0xC0), vec_set(0.18f, 0.63f, 0.0f, 0.0f), vec_set(0.78f, 0.32f, 0.0f, 0.0f));
 copy_handle((Handle *) (arg0 + 0xE0), &h);
}
                func_00238900(temp_s1 = arg0 + 0xE0, vec_set(-0.075f, 0.145f, 0.0f, 0.0f), 0);
                func_00238A28(temp_s1);
#ifndef VERSION_SCPS_15025
                mes_read_dvt(temp_s1, M2C_FIELD((void *)D_00528880, s128 *, 0));
#endif
                M2C_FIELD(arg0, s32 *, 0x80) = 1;
            } else {
            block_25:
                if (M2C_FIELD(arg0, s32 *, 0x84) > 0) {
                    M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x84) - 1);
                }
            }
        } else if (func_002385D0((arg0 + 0xE0)) == 1) {
            window_close((arg0 + 0xE0));
            M2C_FIELD(arg0, s128 *, 0xC0) = (s128) 0;
            if (vec_is_nonzero(M2C_FIELD(arg0, s128 *, 0xD0)) != 0) {
                voice_free();
                M2C_FIELD(arg0, s128 *, 0xD0) = (s128) 0;
            }
            func_00366ED0(arg0);
        }
    }
}
