#include "common.h"
#include "m2c_macros.h"

void func_00370C48(s32, s32);
s32 _sceMpegPictureData0(s32);
extern M2C_UNK D_00529C48[];
extern M2C_UNK D_00529C68[];

s32 func_00375450(s32 arg0) {
    s32 temp_v0;
    void *var_s1;

    if ((M2C_FIELD(arg0, s32 *, 0x174) == 3) && (M2C_FIELD(arg0, s32 *, 0x120) != 0)) {
        func_00370C48(arg0, (s32) (void *)D_00529C48);
        M2C_FIELD(arg0, s32 *, 0x120) = 0;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x174)) {
    case 3:
        var_s1 = M2C_FIELD(arg0, void **, 0x1C0);
        break;
    case 1:
        var_s1 = M2C_FIELD(arg0, void **, 0x1D0);
        break;
    case 2:
        var_s1 = M2C_FIELD(arg0, void **, 0x1E0);
        break;
    default:
        var_s1 = M2C_FIELD(arg0, void **, 0x1C0);
        func_00370C48(arg0, (s32) (void *)D_00529C68);
        break;
    }
    temp_v0 = _sceMpegPictureData0(arg0);
    if (temp_v0 != 0) {
        M2C_FIELD(var_s1, s32 *, 0x28) = 1;
    }
    return temp_v0;
}
