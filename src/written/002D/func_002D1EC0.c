#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_00194178(s128, f32);
void func_001942D8(f32, f32, s128, s32, s32, s32, s32, s32);
void func_00194508(s128, f32, f32);
void func_001945A0(s128);
void func_00194680(s128);
void func_00194948(s128, s32);
s128 dvt_send_read_value(s128, s128, s128);
void window_close(void *);
s32 window_exists(s32);
s32 func_002D2510(s32);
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
void func_00302F60(s32, s32);
s32 func_00333660(s32);

extern M2C_UNK D_00520330[];
extern M2C_UNK D_00520340[];
extern M2C_UNK D_00520350[];
extern M2C_UNK D_00520360[];

s32 func_002D1EC0(s32 arg0) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f22;
#ifndef VERSION_SCPS_15025
    f32 var_f20;
#endif
    f32 var_f21;
#ifndef VERSION_SCPS_15025
    s128 temp_s1;
#endif
    s128 temp_v0;
    s32 temp_s0_2;
    s32 temp_s1_2;
    s32 temp_v0_2;
    u32 temp_v1;
    void *temp_s0_3;
    void *temp_s4;
    void *var_s0;
    temp_s4 = M2C_FIELD(arg0, void **, 0x734) + BY_VERSION(0x2E0, 0x2C0);
    temp_v0 = dvt_send_read_value(M2C_FIELD((void *)D_00520330, s128 *, 0), M2C_FIELD((void *)D_00520340, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
    temp_s1 = dvt_send_read_value(M2C_FIELD((void *)D_00520350, s128 *, 0), M2C_FIELD((void *)D_00520360, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
#endif
#ifdef VERSION_SCPS_15025
    temp_f20 = low_float(temp_v0);
    temp_f22 = low_float(prot3w(temp_v0));
#else
    temp_f22 = low_float(prot3w(temp_v0));
    temp_f20 = low_float(temp_v0);
#endif
    temp_f0 = func_00302F28(arg0);
    temp_v1 = M2C_FIELD(arg0, u32 *, 0x73C);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(temp_s4, s32 *, 0x34) = 0;
        M2C_FIELD(temp_s4, s32 *, 0x3C) = 1;
        var_f21 = temp_f20 + temp_f0;
#ifndef VERSION_SCPS_15025
        var_f20 = low_float(temp_s1);
#endif
        func_001942D8(var_f21, temp_f22, func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)), 0, 7, 0, 9, BY_VERSION(0, 1));
        func_00194680(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)));
#ifndef VERSION_SCPS_15025
        func_00194178(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)), var_f20);
#endif
        func_00194948(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)), 0x67);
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
        func_00194508(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)), var_f21, temp_f22);
#ifndef VERSION_SCPS_15025
        func_00194178(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)), var_f20);
#endif
        if (temp_s0_2 >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)));
            func_001942D8(var_f21, temp_f22, func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), 0, 7, 0, 9, BY_VERSION(0, 1));
            func_00194680(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2));
            func_00194948(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), 0x67);
            M2C_FIELD(temp_s4, s32 *, 0x30) = temp_s0_2;
        } else if (temp_s0_2 == -2) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)));
        }
        if (temp_s1_2 >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)));
            M2C_FIELD(arg0, u32 *, 0x73C) = 2U;
        } else if (func_00333660(0x9000) != 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s4, s32 *, 0x30)));
            func_00302458(arg0);
            func_00302F18(arg0);
            M2C_FIELD(arg0, u32 *, 0x73C) = 5U;
        }
pending:
        break;
    case 2:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, BY_VERSION(0x530, 0x510)) = 0;
        func_00301308(arg0);
        M2C_FIELD(arg0, u32 *, 0x73C) = 3U;
        /* fallthrough */
    case 3:
        temp_v0_2 = func_002D2510(arg0);
        M2C_FIELD(temp_s4, s32 *, 0x38) = temp_v0_2;
        if (temp_v0_2 != 0) {
            func_00301320((void *) arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, BY_VERSION(0x530, 0x510)));
            if (func_00333660(0x9000) != 0) {
                M2C_FIELD(arg0, s32 *, 0x9BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x9C0) = 0;
                func_00302F60(arg0, M2C_FIELD(temp_s4, s32 *, 0x30));
                if (window_exists((s32) temp_s4) != 0) {
                    window_close(temp_s4);
                }
                var_s0 = temp_s4 + 0x10;
                if (window_exists((s32) var_s0) != 0) {
                    window_close(var_s0);
                }
                temp_s0_3 = temp_s4 + 0x20;
                if (window_exists((s32) temp_s0_3) != 0) {
                    window_close(temp_s0_3);
                }
                M2C_FIELD(arg0, u32 *, 0x73C) = 4U;
            }
        }
        goto pending;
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
