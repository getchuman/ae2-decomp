#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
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
Handle window_none(void);
s32 func_002D1270(s32);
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

extern M2C_UNK D_005201A0[];
extern M2C_UNK D_005201B0[];
extern M2C_UNK D_005201C0[];
extern M2C_UNK D_005201D0[];

s32 func_002D0CA8(s32 arg0) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
#ifndef VERSION_SCPS_15025
    f32 temp_f22;
#endif
    f32 var_f20;
    s128 temp_v0;
    s32 temp_s0_2;
    s32 temp_s3;
    s32 temp_v0_2;
    u32 temp_v1;
    void *temp_s0_3;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, void **, 0x734) + 0x290;
    temp_v0 = dvt_send_read_value(M2C_FIELD((void *)D_005201A0, s128 *, 0), M2C_FIELD((void *)D_005201B0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
    temp_f22 = low_float(dvt_send_read_value(M2C_FIELD((void *)D_005201C0, s128 *, 0), M2C_FIELD((void *)D_005201D0, s128 *, 0), vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
#endif
    temp_f20 = low_float(temp_v0);
    temp_f21 = low_float(prot3w(temp_v0));
    temp_f0 = func_00302F28(arg0);
    temp_v1 = M2C_FIELD(arg0, u32 *, 0x73C);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(temp_s2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_s2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_s2, s32 *, 0x20) = 1;
        var_f20 = temp_f20 + temp_f0;
#ifndef VERSION_SCPS_15025
        M2C_FIELD(temp_s2, Handle *, 0x30) = window_none();
#endif
        func_001942D8(var_f20, temp_f21, func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)), 0, 7, 0, 9, BY_VERSION(0, 1));
        func_00194948(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)), 0x67);
#ifndef VERSION_SCPS_15025
        func_00194178(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)), temp_f22);
#endif
        func_00194680(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)));
        M2C_FIELD(arg0, u32 *, 0x73C) = 1U;
        goto update;
    case 1:
        var_f20 = temp_f20 + temp_f0;
update:
        temp_s3 = func_003028E8(arg0);
        temp_s0_2 = func_00302F58(arg0);
        func_00194508(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)), var_f20, temp_f21);
        if (temp_s0_2 >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)));
            func_001942D8(var_f20, temp_f21, func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), 0, 7, 0, 9, BY_VERSION(0, 1));
            func_00194680(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2));
#ifndef VERSION_SCPS_15025
            func_00194178(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), temp_f22);
#endif
            func_00194948(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), 0x67);
            M2C_FIELD(temp_s2, s32 *, 0x10) = temp_s0_2;
        } else if (temp_s0_2 == -2) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)));
        }
        if (temp_s3 >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)));
            M2C_FIELD(arg0, u32 *, 0x73C) = 2U;
        } else if (func_00333660(0x9000) != 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x10)));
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
        temp_v0_2 = func_002D1270(arg0);
        M2C_FIELD(temp_s2, s32 *, 0x1C) = temp_v0_2;
        if (temp_v0_2 != 0) {
            func_00301320((void *) arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x734), s32 *, BY_VERSION(0x530, 0x510)));
            if (func_00333660(0x9000) != 0) {
                M2C_FIELD(arg0, s32 *, 0x9C4) = 0;
                M2C_FIELD(arg0, s32 *, 0x9C8) = 0;
                func_00302F60(arg0, M2C_FIELD(temp_s2, s32 *, 0x10));
                if (window_exists((s32) temp_s2) != 0) {
                    window_close(temp_s2);
                }
#ifndef VERSION_SCPS_15025
                temp_s0_3 = temp_s2 + 0x30;
#endif
                M2C_FIELD(arg0, u32 *, 0x73C) = 4U;
#ifndef VERSION_SCPS_15025
                if (window_exists((s32) temp_s0_3) != 0) {
                    window_close(temp_s0_3);
                }
#endif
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
