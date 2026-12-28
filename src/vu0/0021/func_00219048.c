#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

M2C_UNK func_002168C8();
M2C_UNK func_00238540();
M2C_UNK func_00248AC0();
M2C_UNK func_00249030();
M2C_UNK func_00249078();
M2C_UNK func_00249158();
M2C_UNK func_00249260();
M2C_UNK func_0024B318();
extern M2C_UNK D_00514A50[];
extern f32 D_0052E9D4;
extern f32 D_0052E9D8;
extern f32 D_0052E9DC;
extern f32 D_0052E9E0;
extern f32 D_0052E9E4;
extern f32 D_0052E9E8;
extern f32 D_0052E9EC;

void *func_00219048(void *arg0) {
    u8 sp[0x20];

    func_00248AC0(sp);
    func_00249030(sp, vec_set(D_0052E9D8, D_0052E9D4, D_0052E9DC, D_0052E9E0));
    func_00249158(sp, vec_set(D_0052E9E4, D_0052E9E8, D_0052E9E4, D_0052E9E8));
    func_00249078(sp, 1);
    func_00249260((sp + 0x10), sp);
    func_0024B318(sp, M2C_FIELD((void *)D_00514A50, s128 *, 0), vec_set(D_0052E9EC, 0.0f, 0.0f, 0.0f));
    func_002168C8((sp + 0x10));
    func_00238540();
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
