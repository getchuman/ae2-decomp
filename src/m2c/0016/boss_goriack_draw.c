#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void boss_common_draw(s32, s32);
void bs_common_draw(s32);
void boss_goriack_pieces_draw(s32);
s32 func_0018EB08(void);
void shape_draw(s32);
s32 object_work(s32, s32);

s128 boss_goriack_draw(s32 arg0, s128 unused) {
    s32 temp_s1;
    BossGoriack *self;

    self = (BossGoriack *) object_work(arg0, 0);
    temp_s1 = self->unk0;
    boss_common_draw(temp_s1, 1);
    if (self->unk5C0 == 0) {
        shape_draw((s32) ((u8 *) self + 0x1540));
        shape_draw((s32) ((u8 *) self + 0x15E0));
    } else if (M2C_FIELD(temp_s1, s32 *, 0x50) != 0) {
        bs_common_draw((s32) ((u8 *) self + 0xD40));
    }
    if (func_0018EB08() == 0) {
        boss_goriack_pieces_draw((void *) self);
    }
    return 0;
}
