#include "common.h"
#include "m2c_macros.h"

void func_00281B80(s32);
extern s32 D_00535A80;

void func_002F9F68(s32 group, s32 index) {
    s32 offset = index * 0x130 + group * 0x15790;

    func_00281B80(M2C_FIELD(offset + D_00535A80, s32 *, 0x153A8));
}
