#include "common.h"
#include "m2c_macros.h"

s32 func_00286078(s32);
M2C_UNK func_002B4428();
M2C_UNK func_002B4600();

s32 func_002B4508(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    ((struct { u8 h[0xAF0]; s32 a[4]; } *) (arg0 + 0xC))->a[arg2] = arg1;
    if (M2C_FIELD(func_00286078(arg1), s8 *, 0x43) != 1) ((struct { u8 h[0xAF0]; s32 a[4]; } *) (arg0 + 0xC))->a[arg2] = 0;
    if (((struct { u8 h[0xAF0]; s32 a[4]; } *) (arg0 + 0xC))->a[arg2] == 0) {
        for (i = 0; i < 4; i++) {
            if (((struct { u8 h[0xAF0]; s32 a[4]; } *) (arg0 + 0xC))->a[i] != 0) {
                M2C_FIELD(arg0, s32 *, 0xB0C) = i;
                M2C_FIELD(arg0, s32 *, 0xB14) = ((struct { u8 h[0xAF0]; s32 a[4]; } *) (arg0 + 0xC))->a[i];
                break;
            }
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0xAFC) == 0) && (M2C_FIELD(arg0, s64 *, 0xB00) == 0) && (M2C_FIELD(arg0, s32 *, 0xB08) == 0)) {
        M2C_FIELD(arg0, s32 *, 0xB0C) = 0;
        M2C_FIELD(arg0, s32 *, 0xAFC) = 1;
        func_002B4600(arg0, 1);
    }
    func_002B4428(arg0);
    return 0;
}
