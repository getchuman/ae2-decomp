#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

void mes_make(s32, s128, s128, s128);
s128 window_close(s32);
s32 func_002385D0(s32);
void mes_read_dvt(s32, s128);
s32 window_exists(s32);
s32 win_post(s32, s128, s128);
extern s128 D_00514AF0;
extern s128 D_00514B00;
extern s128 D_00514B10;
extern s128 D_00514B20;
extern s128 D_00514B30;
extern s128 D_00514B40;
extern s128 D_00514B50;
extern s128 D_00514B60;
extern s128 D_00514B70;
extern s128 D_00514B80;

s32 func_002195A0(s32 arg0, s32 arg1, s128 arg2) {
    u8 sp[0x10];
    s128 var_s0;
    s32 var_s1;

    var_s0 = arg2;
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
    if (M2C_FIELD(arg0, s8 *, 0x54C) == 1) {
        if (vec_equal(var_s0, D_00514AF0) != 0) {
            var_s0 = D_00514B00;
        }
        if (vec_equal(var_s0, D_00514B10) != 0) {
            var_s0 = D_00514B20;
        }
        if (vec_equal(var_s0, D_00514B30) != 0) {
            var_s0 = D_00514B40;
        }
    }
#endif
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x520, 0x510)) = (s32) D_003B20A0.frame;
    if (((s32) (vec_equal(M2C_FIELD(arg0, s128 *, BY_VERSION(0x510, 0x500)), var_s0))) == 0) {
        var_s1 = arg0 + BY_VERSION(0x500, 0x4F0);
        if (window_exists(var_s1) != 0) {
            window_close(var_s1);
        }
        mes_make((s32) sp, var_s0, vec_set(0.1f, 0.1f, 0.0f, 0.0f), vec_set(0.8f, 0.11f, 0.0f, 0.0f));
        M2C_FIELD(var_s1, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
        M2C_FIELD(arg0, s64 *, BY_VERSION(0x508, 0x4F8)) = M2C_FIELD(sp, s64 *, 0x8);
        win_post(var_s1, D_00514B50, D_00514B60);
        win_post(var_s1, D_00514B70, (s128) 0);
        M2C_FIELD(arg0, s128 *, BY_VERSION(0x510, 0x500)) = var_s0;
        mes_read_dvt(var_s1, D_00514B80);
    } else {
        var_s1 = arg0 + BY_VERSION(0x500, 0x4F0);
    }
    if (window_exists(var_s1) == 0) {
        return 1;
    }
    return func_002385D0(var_s1);
}
