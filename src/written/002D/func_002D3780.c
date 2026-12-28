#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00194178(s128, f32);
void func_001942D8(f32, f32, s128, s32, s32, s32, s32, s32);
void func_00194508(s128, f32, f32);
void func_001945A0(s128);
void func_00194680(s128);
void func_00194948(s128, s32);
void func_001B82B8(s32);
s32 func_001B8390(s32, s32, s32);
s32 func_001B83F8(s32);
void func_001B8488(s32);
s32 func_001B8670(s32);
/* This caller passes the entire vector returned by func_002D3D50. */
void func_001C7720(s128);
s32 func_001C7748(void);
s32 func_001C7850(void);
s128 func_0020BE98(s128, s128, s128);
s32 func_002D3D10(s32);
s32 func_002D3D30(s32);
s128 func_002D3D50(s32);
s32 func_002D3D80(s32);
s128 func_003022D0(s32, s32);
void func_00302458(s32);
s32 func_003028E8(s32);
void func_00302F18(s32);
f32 func_00302F28(s32);
s32 func_00302F38(s32);
s32 func_00302F58(s32);
void func_0032EFB8(s32, f32, f32);
s32 func_00333660(s32);

extern M2C_UNK D_00520550[];
extern M2C_UNK D_00520560[];
extern M2C_UNK D_00520570[];
extern M2C_UNK D_00520580[];

s32 func_002D3780(s32 arg0) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 var_f20;
    s128 temp_v0;
    s32 temp_s0_2;
    s32 temp_s3;
    s32 first;
    s32 second;
    s32 var_s0;
    u32 temp_v1;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, void **, 0x734) + 0x350;
    temp_v0 = func_0020BE98(M2C_FIELD((void *)D_00520550, s128 *, 0), M2C_FIELD((void *)D_00520560, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    temp_f22 = low_float(func_0020BE98(M2C_FIELD((void *)D_00520570, s128 *, 0), M2C_FIELD((void *)D_00520580, s128 *, 0), vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
    temp_f20 = low_float(temp_v0);
    temp_f21 = low_float(prot3w(temp_v0));
    temp_f0 = func_00302F28(arg0);
    temp_v1 = M2C_FIELD(arg0, u32 *, 0x73C);
    switch (temp_v1) {
    case 0:
        var_f20 = temp_f20 + temp_f0;
        /* Preserve the load order before the initial lookup. */
        first = M2C_FIELD(arg0, volatile s32 *, 0x3F0);
        second = M2C_FIELD(temp_s2, s32 *, 0x20);
        func_001942D8(var_f20, temp_f21, func_003022D0(first, second), 0, 7, 0, 9, 0);
        func_00194948(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x20)), 0x67);
        func_00194178(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x20)), temp_f22);
        func_00194680(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x20)));
        M2C_FIELD(arg0, u32 *, 0x73C) = 1U;
        goto update;
    case 1:
        var_f20 = temp_f20 + temp_f0;
update:
        temp_s3 = func_003028E8(arg0);
        temp_s0_2 = func_00302F58(arg0);
        func_00194508(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x20)), var_f20, temp_f21);
        if (temp_s0_2 >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x20)));
            func_001942D8(var_f20, temp_f21, func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), 0, 7, 0, 9, 0);
            func_00194948(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), 0x67);
            func_00194178(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2), temp_f22);
            func_00194680(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), temp_s0_2));
            M2C_FIELD(temp_s2, s32 *, 0x20) = temp_s0_2;
        } else if (temp_s0_2 == -2) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x20)));
        }
        if (temp_s3 >= 0) {
            M2C_FIELD(arg0, u32 *, 0x73C) = 2U;
        } else if (func_00333660(0x9000) != 0) {
            func_001945A0(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s2, s32 *, 0x20)));
            func_00302458(arg0);
            func_00302F18(arg0);
            M2C_FIELD(arg0, u32 *, 0x73C) = 3U;
        }
pending:
        break;
    case 2:
        func_001B8488(1);
        func_001B82B8(1);
        if (func_002D3D10(M2C_FIELD(temp_s2, s32 *, 0x20)) == 0) {
            func_001B8390(1, func_002D3D30(M2C_FIELD(temp_s2, s32 *, 0x20)), 1);
            func_001B83F8(1);
        } else {
            func_001C7720(func_002D3D50(M2C_FIELD(temp_s2, s32 *, 0x20)));
        }
        func_0032EFB8(arg0 + 0x3C0, -0.1f, -0.1f);
        M2C_FIELD(arg0, u32 *, 0x73C) = 4U;
        goto pending;
    case 4:
        var_s0 = 0;
        if (func_002D3D80(M2C_FIELD(temp_s2, s32 *, 0x20)) == 0) {
            if (func_002D3D10(M2C_FIELD(temp_s2, s32 *, 0x20)) == 0) {
                if (func_001B8670(1) == 1) {
                    var_s0 = 1;
                }
            } else {
                var_s0 = func_001C7748() != 0;
            }
        }
        if ((func_00333660(0x9000) != 0) || var_s0 != 0) {
            if (func_002D3D10(M2C_FIELD(temp_s2, s32 *, 0x20)) == 0) {
                func_001B8488(1);
                func_001B82B8(1);
            } else {
                func_001C7850();
            }
            func_001B8390(1, 1, 1);
            func_001B83F8(1);
            M2C_FIELD(arg0, u32 *, 0x73C) = 1U;
            goto pending;
        }
        break;
    case 3:
        func_003028E8(arg0);

        if (func_00302F38(arg0) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
