#include "common.h"
#include "m2c_macros.h"

void func_00137D50(s32, s128, s32, s32, f32);
void func_0013C520(s32, s128, s128, s32, s32, f32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_004EEBA0[];
extern M2C_UNK D_005343E0[];
extern M2C_UNK D_005343E8[];

void func_00148370(s32 arg0, s128 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    u8 sp[0x30];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = 0;
    M2C_FIELD(sp, s128 *, 0x20) = 0;
    func_00394048((s32) (sp + 0x10), (s32) (void *)D_005343E0, (s32) sp);
    func_00394048((s32) (sp + 0x20), (s32) (void *)D_005343E8, (s32) sp);
    func_00137D50(arg0, M2C_FIELD(sp, s128 *, 0x20), arg2, arg3, fparg0);
    func_0013C520(arg0, M2C_FIELD((void *)D_004EEBA0, s128 *, 0), M2C_FIELD(sp, s128 *, 0x10), arg2, arg3, fparg0);
}
