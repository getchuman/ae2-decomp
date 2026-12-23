#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001E4C60();
M2C_UNK func_001E4F60();
M2C_UNK func_001E5138();
M2C_UNK func_001E59B8();
M2C_UNK func_001E5B88();
M2C_UNK func_001E5CE8();
M2C_UNK func_002096A8();
M2C_UNK func_002096B0();

s32 func_001E5E48(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, s32 *, 0x20) <= 0) && (M2C_FIELD(arg1, s32 *, 0x24) == 0)) {
        func_001E5CE8(arg0, arg1);
        return 1;
    }
    func_002096A8(M2C_FIELD(arg1, s32 *, 0x40));
    func_001E4C60(arg0, arg1);
    func_001E4F60(arg0, arg1);
    func_001E5138(arg0, arg1);
    func_001E59B8(arg0, arg1);
    func_001E5B88(arg0, arg1);
    func_002096B0(M2C_FIELD(arg1, s32 *, 0x40));
    return 0;
}
