#include "common.h"
#include "m2c_macros.h"

u16 func_002B81F8(void);
extern f32 D_005315A8;
extern M2C_UNK D_005DFB80[];

s32 func_002B8158(s32 arg0) {
    void *base_D_005DFB80;
    func_002B81F8();
    base_D_005DFB80 = D_005DFB80;
    M2C_FIELD(base_D_005DFB80, f32 *, 0x48) = (f32) D_005315A8;
    M2C_FIELD(base_D_005DFB80, f32 *, 0x4C) = (f32) D_005315A8;
    M2C_FIELD(arg0, u32 *, 0xDAC) = 0;
    return 0;
}
