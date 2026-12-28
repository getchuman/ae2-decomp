#include "common.h"
#include "m2c_macros.h"

s32 func_001A2128();
M2C_UNK func_00249F10();
s32 func_00249FA0();
M2C_UNK func_00394048();
s32 func_003A0AF8();
M2C_UNK func_003A0D80();
M2C_UNK func_003A13A8();
extern M2C_UNK D_0051AE40[];
extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C478[];
extern M2C_UNK D_0051C490[];
extern M2C_UNK D_005356C8[];

void CRope_ReqSave2File(s32 arg0) {
    u8 sp[0x100];
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s0 = arg0 + 0xA0;
    func_00249F10(temp_s0);
    temp_s1 = func_00249FA0(temp_s0, (void *)D_0051B9F0, 0x2B78, (void *)D_0051C478);
    func_00394048(sp, (void *)D_0051C490);
    func_00394048((sp + 0x80), (void *)D_005356C8, (void *)D_0051AE40, sp);
    temp_v0 = func_003A0AF8(func_001A2128((sp + 0x80)), 0x202);
    func_003A13A8(temp_v0, temp_s1, 0x476B0);
    func_003A0D80(temp_v0);
}
