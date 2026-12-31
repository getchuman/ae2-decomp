#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
#include "pair64.h"
s32 func_00221A48(s128, s128);
void func_00222670(s32, s32);
void func_002225C0(s32, s32);
void func_00222720(s32, s64);
void func_0022F9B8(s32);
extern s128 D_00488020[];
extern M2C_UNK D_00518600[];
extern M2C_UNK D_00518610[];
extern M2C_UNK D_00518620[];
extern M2C_UNK D_00518630[];
void func_0022F8C8(s32 arg0, Pair64 *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, u16 *, 0x30) = arg3;
    M2C_FIELD(arg0, Pair64 *, 0x20) = *arg1;
    M2C_FIELD(arg0, AnyField *, 0x14).w = 0;
#ifdef VERSION_SCPS_15025
    if (arg3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_00221A48(M2C_FIELD((void *)D_00518600, s128 *, 0), D_00488020[1]);
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = func_00221A48(M2C_FIELD((void *)D_00518610, s128 *, 0), D_00488020[1]);
    }
#else
    if (arg3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_00221A48(M2C_FIELD((void *)D_00518600, s128 *, 0), M2C_FIELD((void *)D_00518610, s128 *, 0));
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = func_00221A48(M2C_FIELD((void *)D_00518620, s128 *, 0), M2C_FIELD((void *)D_00518630, s128 *, 0));
    }
#endif
    if (M2C_FIELD(arg0, u16 *, 0x30) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x7860) == 0x9823) {
            func_00222670(M2C_FIELD(arg0, s32 *, 0x18), 1);
        } else {
            func_002225C0(M2C_FIELD(arg0, s32 *, 0x18), 1);
        }
    } else {
        func_00222720(M2C_FIELD(arg0, s32 *, 0x18), 1);
    }
    M2C_FIELD(arg0, s32 *, 0x7860) = arg2;
    M2C_FIELD(arg0, s8 *, 0x39) = 0;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x3B) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7864) = 0;
    func_0022F9B8(arg0);
}
