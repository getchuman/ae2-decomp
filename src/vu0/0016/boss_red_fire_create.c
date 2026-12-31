#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "boss/boss_red.h"

typedef struct { s32 w[6]; } Words6;
void bs_common_create(s32, s32, s128, s128, s32);
s128 bs_place(s32);
s128 func_0013E6A8(s32);
void func_0013E848(s32, s128);
void bs_set_size(s32, f32);
void bs_effect_start(s32, s128, s128, f32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 sound_play(s32);
s32 object_work(s32, s32);
void object_delete(s32);
extern M2C_UNK D_004F3070[];
extern M2C_UNK D_004F3080[];
extern M2C_UNK D_004F3090[];
extern M2C_UNK D_004F30A0[];

s128 boss_red_fire_create(s32 arg0, s128 arg1) {
    s128 temp_s0;
    BossRed *self;
    s32 var_v1;
    void *temp_v0;
    void *var_v0;

    self = (BossRed *) object_work(arg0, 0x7C0);
    temp_v0 = low_word(script_arg(0));
    if (temp_v0 != NULL) {
        *(Words6 *)((s8 *)((s32) self) + 0x73C) = *(Words6 *)(temp_v0);
    }
    bs_common_create((s32) self, arg0, M2C_FIELD((void *)D_004F3070, s128 *, 0), M2C_FIELD((void *)D_004F3080, s128 *, 0), 0);
    func_0013E848((s32) self, vec_with_y((s128) 0, 1.0f));
    if (self->unk740 != 0) {
        bs_effect_start((s32) self, M2C_FIELD((void *)D_004F3090, s128 *, 0), (s128) 0, self->unk750);
        bs_set_size((s32) self, 2.0f * M2C_BITWISE(f32, self->unk74C));
    } else {
        bs_effect_start((s32) self, M2C_FIELD((void *)D_004F30A0, s128 *, 0), (s128) 0, 1.0f);
        bs_set_size((s32) self, M2C_BITWISE(f32, self->unk74C));
    }
    temp_s0 = bs_place((s32) self);
    self->unk760.v = direction_between_flat(temp_s0, player_place());
    self->unk760.v = vec_scale(func_0013E6A8((s32) self), self->unk748);
    func_0017CA68((s32) self + 0x730, 0);
    var_v1 = 7;
    var_v0 = (s32) self + 0x7AC;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    M2C_FIELD((s32) self, s32 *, 0x7B0) = sound_play(0x2488);
    object_delete(arg0);
    return 0;
}
