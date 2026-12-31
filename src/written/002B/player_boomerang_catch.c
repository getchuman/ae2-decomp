#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

s32 sound_play(s32);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 gadget_work(s32);
s32 player_set_state(s32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
extern M2C_UNK D_0051F890[];

s32 player_boomerang_catch(Player *self) {
    f32 current;
    s32 state;
    s32 selector;
    s32 offset;
    s32 item;

    selector = 0;
    if (((u32) (self->state - 7) < 2U) || (self->motion == 0xA3)) {
        selector = 1;
    }
    offset = selector * 4;
    item = gadget_work(8);
    state = self->state;
    if (state == 0x1E) {
        return 1;
    } else {
        self->unkDAB = 1;
        if ((state != 0xF)) {
            if ((state != 0xA)) {
                player_set_motion((s32) self, offset + 0xA0, 1, 2, 1.0f);
                player_set_state((s32) self, 0x1E);
            }
        }
        self->unkDAB = 0;
        current = M2C_FIELD(item, f32 *, 0x198);
        M2C_FIELD(item, s32 *, 0x180) = -1;
        if ((M2C_FIELD(item, f32 *, 0x1A0) * 0.5f) <= current) {
            func_0026DA30(item, 0, 0, 1, current, -1.0f, 1.25f, 0);
        } else {
            func_0026DA30(item, 0, 0, 1, 0.0f, -1.0f, 0.0f, 0);
        }
        sound_play(0x8A2);
        effect_make_turned(M2C_FIELD((void *)D_0051F890, s128 *, 0), self->unk680.v, 0, 0.4f);
        return 0;
    }
}
