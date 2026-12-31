#include "common.h"

typedef struct {
    u8 pad0[0xB14];
    s32 unkB14, unkB18;
    u8 padB1C[0x21];
    s8 unkB3D;
    u8 padB3E[0xA];
    f32 unkB48, unkB4C, unkB50;
    s8 unkB54;
    f32 unkB58;
    s32 unkB5C;
} State;
void player_gadget_enter(void);
void player_gadget_exit(void);
extern State D_004D4220;

void player_hide_gadget(s32 on) {
    State *state = &D_004D4220;

    if (on) {
        player_gadget_exit();
        state->unkB18 = state->unkB14;
        state->unkB54 = 1;
        state->unkB48 = 1.0f;
        state->unkB50 = 0.9f;
        state->unkB3D = 1;
    } else {
        if (state->unkB54 == 4) {
            state->unkB54 = 2;
        }
        state->unkB3D = 0;
        state->unkB5C = 0xFFFFFF;
        state->unkB58 = 1.0f;
        player_gadget_enter();
    }
}
