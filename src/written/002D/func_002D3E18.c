#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"
#include "version.h"

void func_00194178(s128, f32);
void func_001942D8(f32, f32, s128, s32, s32, s32, s32, s32);
void func_00194508(s128, f32, f32);
void func_001945A0(s128);
void func_00194680(s128);
void func_00194948(s128, s32);
s128 dvt_send_read_value(s128, s128, s128);
Pair64 mes_make(s128, s128, s128);
void window_close(void *);
void mes_read_dvt(void *, s128);
void func_00238DB0(void *);
void func_00238F00(void *);
s32 window_exists(s32);
s32 WinSetPriority(Pair64 *, s32);
s32 func_002D43F0(s32);
void func_00301308(s32);
f32 func_00301320(void *, s32);
s32 func_003015A0(s32);
s128 func_003022D0(s32, s32);
void func_00302458(s32);
s32 func_003028E8(s32);
void func_00302F18(s32);
f32 func_00302F28(s32);
s32 func_00302F38(s32);
s32 func_00302F58(s32);
s32 func_00333660(s32);

extern M2C_UNK D_005205D0[];
extern M2C_UNK D_005205E0[];
extern M2C_UNK D_005205F0[];
extern M2C_UNK D_00520600[];
extern M2C_UNK D_00520610[];

s32 func_002D3E18(s32 arg0) {
    Pair64 c_0;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f22;
#ifndef VERSION_SCPS_15025
    f32 var_f20;
#endif
    f32 var_f21;
    s128 temp_s0;
#ifndef VERSION_SCPS_15025
    s128 temp_s1;
#endif
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1_2;
    u32 temp_v1;
    void *temp_s0_4;
    void *temp_s3;

    temp_s3 = M2C_FIELD(arg0, void **, 0x734) + BY_VERSION(0x500, 0x4E0);
    temp_s0 = dvt_send_read_value(M2C_FIELD((void *)D_005205D0, s128 *, 0), M2C_FIELD((void *)D_005205E0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
    temp_s1 = dvt_send_read_value(M2C_FIELD((void *)D_005205F0, s128 *, 0), M2C_FIELD((void *)D_00520600, s128 *, 0), vec_set(1.0f, 1.0f, 1.0f, 1.0f));
#endif
    temp_f20 = low_float(temp_s0);
    temp_s0 = prot3w(temp_s0);
    temp_f22 = low_float(temp_s0);
    temp_f0 = func_00302F28(arg0);
    temp_v1 = M2C_FIELD(arg0, u32 *, 0x73C);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(temp_s3, s32 *, 0x24) = 0;
        M2C_FIELD(temp_s3, s32 *, 0x28) = 0;
        var_f21 = temp_f20 + temp_f0;
        M2C_FIELD(temp_s3, s32 *, 0x2C) = 1;
#ifndef VERSION_SCPS_15025
        var_f20 = low_float(temp_s1);
#endif
        func_001942D8(var_f21, temp_f22, func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)), 0, 7, 0, 9, BY_VERSION(0, 1));
        func_00194948(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)), 0x67);
        func_00194680(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)));
#ifndef VERSION_SCPS_15025
        func_00194178(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)), var_f20);
#endif
        M2C_FIELD(arg0, u32 *, 0x73C) = 1U;
        goto update;
    case 1:
        var_f21 = temp_f20 + temp_f0;
#ifndef VERSION_SCPS_15025
        var_f20 = low_float(temp_s1);
#endif
    update:
        temp_s1_2 = func_003028E8(arg0);
        temp_s0_2 = func_00302F58(arg0);
#ifndef VERSION_SCPS_15025
        func_00194178(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)), var_f20);
#endif
        func_00194508(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)), var_f21, temp_f22);
        if (temp_s0_2 >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)));
            func_001942D8(var_f21, temp_f22, func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), 0, 7, 0, 9, BY_VERSION(0, 1));
            func_00194680(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2));
            func_00194948(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), 0x67);
            M2C_FIELD(temp_s3, s32 *, 0x20) = temp_s0_2;
        } else if (temp_s0_2 == -2) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)));
        }
        if (temp_s1_2 >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)));
            M2C_FIELD(arg0, u32 *, 0x73C) = 2U;
        } else if (func_00333660(0x9000) != 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)));
            func_00302458(arg0);
            func_00302F18(arg0);
            M2C_FIELD(arg0, u32 *, 0x73C) = 5U;
        }
    pending:
        break;
    case 2:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, BY_VERSION(0x530, 0x510)) = 0;
        func_00301308(arg0);
        if (window_exists((s32) temp_s3) != 0) {
            window_close(temp_s3);
        }
        c_0 = mes_make(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x20)), vec_set(0.12f, 0.01f, 0.0f, 0.0f), vec_set(0.78f, 0.1f, 0.0f, 0.0f));
        M2C_FIELD(temp_s3, Pair64 *, 0x0) = c_0;
        WinSetPriority(temp_s3, 0xE6);
        func_00238F00(temp_s3);
        func_00238DB0(temp_s3);
        mes_read_dvt(temp_s3, M2C_FIELD((void *)D_00520610, s128 *, 0));
        M2C_FIELD(arg0, u32 *, 0x73C) = 3U;
        goto pending;
    case 3:
        temp_s0_3 = func_002D43F0(arg0);
        func_00301320((void *) arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, BY_VERSION(0x530, 0x510)));
        if (temp_s0_3 != 0) {
            if (window_exists((s32) temp_s3) != 0) {
                window_close(temp_s3);
            }
            temp_s0_4 = temp_s3 + 0x10;
            if (window_exists((s32) temp_s0_4) != 0) {
                window_close(temp_s0_4);
            }
            M2C_FIELD(arg0, u32 *, 0x73C) = 4U;
            goto pending;
        }
        break;
    case 4:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, BY_VERSION(0x530, 0x510)) = 1;
        func_00301320((void *) arg0, 1);
        if (func_003015A0(arg0) != 0) {
            M2C_FIELD(arg0, u32 *, 0x73C) = 0U;
        }
        goto pending;
    case 5:
        func_003028E8(arg0);
        if (func_00302F38(arg0) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
