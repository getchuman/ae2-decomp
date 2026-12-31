#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "boss/boss_bigyel.h"

void func_00138FA0(s32);
void func_00139460(s32);
void func_0017CA68(s32, s32);
s32 func_001BCD90(void);
void object_set_flags(s32, s32);
s32 object_work(s32, s32);
void player_clear_start(void);
extern s8 D_003E089D[];

s128 boss_bigyel_message9(s32 arg0, s128 unused) {
    BossBigyel *self;
    s32 temp_v0;

    self = (BossBigyel *) object_work(arg0, 0);
    temp_v0 = low_word(script_arg(0));
    if (temp_v0 == 0) {
        object_set_flags(arg0, 0x10);
        D_003E089D[0] = 1;
    } else if (temp_v0 == 1) {
        func_00139460(self->unk0);
        func_0017CA68((s32) self + 4, 5);
    } else {
        func_00138FA0(self->unk0);
        if (func_001BCD90() != 0) {
            player_clear_start();
        }
    }
    return 0;
}
