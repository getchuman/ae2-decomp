#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
void func_00136ED8(s32, s32, s128, s128);
void func_00137808(s32, s128, s128);
void func_001384F8(s32, s128);
void func_00138AE8(s32, f32);
void func_00138DD8(s32, s128);
s32 func_00138ED8(s32, s32);
void func_00138FA0(s32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);
void func_0013C1C8(s32, s128, s128, s32, s128, s128, s32);
void func_0013C5B0(s32, s128);
void func_0013D2C8(s32);
void func_0013D880(s32, s128, s32);
void func_00170FE8(s32);
s32 func_0018EAE8(s128);

extern M2C_UNK D_004F51C0[];
extern M2C_UNK D_004F51D0[];
extern M2C_UNK D_004F51E0[];
extern M2C_UNK D_004F51F0[];
extern M2C_UNK D_004F5200[];
extern M2C_UNK D_004F5210[];
extern M2C_UNK D_004F5220[];
extern M2C_UNK D_004F5230[];
extern M2C_UNK D_004F5240[];
extern M2C_UNK D_004F5250[];
extern M2C_UNK D_004F5260[];
extern M2C_UNK D_004F5270[];
extern M2C_UNK D_004F5280[];
extern M2C_UNK D_004F5290[];

void func_0016F1A0(s32 arg0, s32 arg1) {
    s128 temp_a2;
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    func_00136ED8(temp_s0, arg0, M2C_FIELD((void *)D_004F51C0, s128 *, 0), M2C_FIELD(arg1, s128 *, 0xA0));
    func_001384F8(temp_s0, vec_set(1.5f, 1.5f, 1.5f, 0.0f));
    func_00138AE8(temp_s0, 80.0f);
    func_00138ED8(temp_s0, 0x28);
    func_0013D2C8(temp_s0);
    func_00137808(temp_s0, M2C_FIELD((void *)D_004F51D0, s128 *, 0), M2C_FIELD((void *)D_004F51E0, s128 *, 0));
    func_0013C1C8(temp_s0, M2C_FIELD((void *)D_004F51F0, s128 *, 0), M2C_FIELD((void *)D_004F5200, s128 *, 0), 0, M2C_FIELD((void *)D_004F5210, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x140), 1);
    func_0013C5B0(temp_s0, M2C_FIELD((void *)D_004F5220, s128 *, 0));
    func_00138DD8(temp_s0, M2C_FIELD((void *)D_004F5230, s128 *, 0));
    func_00138DD8(temp_s0, M2C_FIELD((void *)D_004F5240, s128 *, 0));
    func_0013D880(arg1 + 0x14C8, M2C_FIELD((void *)D_004F5250, s128 *, 0), arg1 + 0x14E8);
    M2C_FIELD(arg1, s32 *, 0x5C8) = 2;
    func_0013C1C8(temp_s0, M2C_FIELD((void *)D_004F5260, s128 *, 0), M2C_FIELD((void *)D_004F5270, s128 *, 0), 0, M2C_FIELD((void *)D_004F5280, AnyField *, 0).v, M2C_FIELD(arg1, s128 *, 0x270), 1);
    temp_a2 = (s128) 0;
    func_0013B2E8(temp_s0, 3, vec_with_y(temp_a2, 10.0f), 0.0f, M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14));
    if (func_0018EAE8(M2C_FIELD((void *)D_004F5290, s128 *, 0)) == 0) {
        func_00138FA0(temp_s0);
    }
    func_00170FE8(arg1);
}
