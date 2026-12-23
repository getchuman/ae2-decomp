#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003900E8();
M2C_UNK func_003918C8(f32 *, void *);

void func_0038F818(f32 fparg0) {
    u8 sp[0x10];
    f32 sp10;

    func_003918C8(&fparg0, sp);
    func_003900E8(M2C_FIELD(sp, s32 *, 0x0), M2C_FIELD(sp, s32 *, 0x4), M2C_FIELD(sp, s32 *, 0x8), (s64) M2C_FIELD(sp, u32 *, 0xC) << 0x1E);
}
