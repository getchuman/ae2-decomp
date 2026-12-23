#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

M2C_UNK func_002168C8(void *);
M2C_UNK func_00238540();
M2C_UNK func_00248AC0();
M2C_UNK func_00249030(void *, s128);
M2C_UNK func_00249078();
M2C_UNK func_00249158(void *, s128);
M2C_UNK func_00249260(void *, void *);
extern M2C_UNK D_00514A60[];
extern f32 D_0052E9F0;
extern f32 D_0052E9F4;
extern f32 D_0052E9F8;
extern f32 D_0052E9FC;
extern f32 D_0052EA00;
extern f32 D_0052EA04;

void *func_00219148(void *arg0) {
    u8 sp[0x20];

    func_00248AC0(sp, M2C_FIELD((void *)D_00514A60, s128 *, 0));
    func_00249030(sp, vec_set(D_0052E9F0, D_0052E9F4, D_0052E9F8, D_0052E9FC));
    func_00249158(sp, vec_set(D_0052EA00, D_0052EA04, D_0052EA00, D_0052EA04));
    func_00249078(sp, 1);
    func_00238540();
    func_00249260((sp + 0x10), sp);
    func_002168C8((sp + 0x10));
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
