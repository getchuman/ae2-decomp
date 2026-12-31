#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_specnapam.h"

s128 ground_below(s128);
void func_0017E548(f32, s128, s32);
s32 object_work(s32, s32);

s128 bs_specnapam_draw(s32 arg0) {
    BsSpecnapam *obj = (BsSpecnapam *) object_work(arg0, 0);
    s32 i;

    for (i = 0; i < obj->unkE010; i++) {
        if (M2C_FIELD((s32) obj + i * 4, s32 *, 0xDF98) == 0) {
            s32 item = (s32) obj + i * 0x730 + 0x780;

            func_0017E548(M2C_FIELD(item, f32 *, 0x3CC), ground_below(M2C_FIELD(item, s128 *, 0x10)), obj->unk0);
        }
    }
    return 0;
}
