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

void *func_00219148(void *arg0) {
    u8 sp[0x20];

    func_00248AC0(sp, M2C_FIELD((void *)D_00514A60, s128 *, 0));
    func_00249030(sp, vec_set(0.1f, 0.66999f, 0.773567f, 0.2893709f));
    func_00249158(sp, vec_set(0.07f, 0.02f, 0.07f, 0.02f));
    func_00249078(sp, 1);
    func_00238540();
    func_00249260((sp + 0x10), sp);
    func_002168C8((sp + 0x10));
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
