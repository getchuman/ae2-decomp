#include "common.h"
#include "m2c_macros.h"

void saru_radar_send_close(void);
s128 window_close(s32);
s32 window_exists(u32);
s16 camera_kill(void *);
s8 t_gallery_free_models(s32, s32);
void func_0032F078(s32);
u16 func_00334FB0(s32, s128);
void func_00335058(s32);
void stage_object_destroy(s32, s32);
void func_00344C50(void);
extern M2C_UNK D_004D6DE0[];

s128 t_gallery_destroy(s32 arg0, s32 arg1, s128 unused) {
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;
    void *base_D_004D6DE0;
    s128 *var_s2;
    s32 var_s5;
    s32 var_s0;
    void *var_s1;
    s32 var_s3;
    s32 var_s4;
    s32 temp_a0;

    var_s3 = arg1;
    var_s5 = arg0;
    func_00344C50();
    t_gallery_free_models(var_s5, var_s3);
    value3 = M2C_FIELD(var_s3, s32 *, 0x584);
    temp_a0 = value3;
    if (temp_a0 > 0) {
        camera_kill(temp_a0);
    }
    var_s0 = var_s3 + 0x3D0;
    saru_radar_send_close();
    value4 = window_exists(var_s0);
    if (value4 != 0) {
        window_close(var_s0);
    }
    value1 = 0x3C0 + var_s3;
    func_0032F078(value1);
    base_D_004D6DE0 = D_004D6DE0;
    var_s0 = (base_D_004D6DE0 + 0x18);
    for (var_s4 = 0; var_s4 < 12; var_s4++) {
        value2 = M2C_FIELD(var_s0, u32 *, 0xC);
        if (0 != value2) {
            M2C_FIELD(var_s0, M2C_UNK (**)(s32), 0)(var_s3);
        }
        var_s0 += 0x30;
    }
    var_s0 = var_s3 + 0x780;
    if (M2C_FIELD(var_s3, s32 *, 0x810) != 0) {
        func_00334FB0(var_s0, M2C_FIELD(var_s3, s128 *, 0x820));
        func_00335058(var_s0);
        M2C_FIELD(var_s3, s32 *, 0x810) = 0;
    }
    var_s2 = var_s3 + 0x960;
    var_s1 = 0x830 + var_s3;
    var_s0 = var_s3 + 0x950;
    for (var_s4 = 0; var_s4 < 2; var_s4++) {
        if (*(s32 *)var_s0 != 0) {
            func_00334FB0(var_s1, *var_s2);
            func_00335058(var_s1);
            *(s32 *)var_s0 = *var_s2 = 0;
        }
        var_s2 = (s128 *)((s8 *)var_s2 + 0x10);
        var_s1 += 0x90;
        var_s0 += 4;
    }
    stage_object_destroy(var_s5, var_s3);
    return 0;
}
