#include "common.h"
#include "version.h"
#include "m2c_macros.h"

s32 func_00221A48(s128, s128);
void func_00222240(s32, s32);
void func_00222458(s32, s32);
void func_002225C0(s32, s32);
void func_002228B8(s32, f32);
void func_00222B70(s32, f32, f32, f32);
f32 random_fraction_signed(void);
s32 memset(s32, s32, s32);
extern s128 D_005184D0;
extern s128 D_005184E0;
#ifdef VERSION_SCPS_15025
extern s128 D_00488020[];
#endif
extern M2C_UNK D_005184F0[];
extern s128 D_00518500;
extern s128 D_00518510;

void func_0022F1C8(s32 arg0, s32 arg1) {
    u8 sp[0x30];
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_v0;

    memset(arg0, 0, 0x200);
    M2C_MEMBER(arg0, s32 *, 0) = arg1;
    temp_f22 = 3.1415926f;
    temp_v0 = func_00221A48(D_005184D0, BY_VERSION(D_005184E0, D_00488020[arg1]));
    M2C_MEMBER(arg0, s32 *, 4) = temp_v0;
    func_002225C0(temp_v0, 1);
    func_00222B70(M2C_MEMBER(arg0, s32 *, 4), M2C_MEMBER(arg0, f32 *, 0x10), M2C_MEMBER(arg0, f32 *, 0x14), M2C_MEMBER(arg0, f32 *, 0x18));
    func_002228B8(M2C_MEMBER(arg0, s32 *, 4), (random_fraction_signed() * 0.2f) + 1.0f);
    M2C_MEMBER(sp, f32 *, 0x0) = 1.5707963f;
    M2C_MEMBER(sp, s32 *, 0x8) = 0;
    M2C_MEMBER(sp, f32 *, 0x4) = (f32) M2C_MEMBER(arg0, s32 *, 0) * 0.62831843f;
    func_00222458(M2C_MEMBER(arg0, s32 *, 4), (s32) sp);
    M2C_MEMBER(sp, s64 *, 0x10) = M2C_MEMBER((void *)D_005184F0, s64 *, 0);
    M2C_MEMBER(sp, s64 *, 0x18) = M2C_MEMBER((void *)D_005184F0, s64 *, 8);
    func_00222240(M2C_MEMBER(arg0, s32 *, 4), (s32) (sp + 0x10));
    M2C_MEMBER(arg0, s32 *, 0xE0) = func_00221A48(D_00518500, D_00518510);
    temp_f21 = 2.0f * random_fraction_signed();
    temp_f20 = 2.0f * random_fraction_signed();
    temp_f0 = 2.0f * random_fraction_signed();
    M2C_MEMBER(sp, s32 *, 0x2C) = 0;
    M2C_MEMBER(sp, f32 *, 0x20) = temp_f21 * temp_f22;
    M2C_MEMBER(sp, f32 *, 0x24) = temp_f20 * temp_f22;
    M2C_MEMBER(sp, f32 *, 0x28) = temp_f0 * temp_f22;
    func_00222458(M2C_MEMBER(arg0, s32 *, 0xE0), (s32) (sp + 0x20));
    M2C_MEMBER(arg0, s32 *, 0x180) = 0;
}
