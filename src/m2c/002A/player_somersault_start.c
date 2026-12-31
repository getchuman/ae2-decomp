#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 player_set_motion(s32, u32, s32, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void player_set_motion_inline(s32 a0, s128 a1, s32 a2, s32 a3, f32 a4) { player_set_motion(a0, a1, a2, a3, a4); }
void *player_hoop_exit(s64);
static inline void *player_hoop_exit_inline(s32 a0) { return player_hoop_exit(a0); }
void player_gadget_enter(u32);
static inline void player_gadget_enter_inline(u32 a0) { player_gadget_enter(a0); }
void *player_attack_next_number(void);

s32 player_somersault_start(Player *self) {
    s32 value4;
    s32 value3;
    s32 value2;
    s128 value1;
    player_gadget_enter_inline((s32) self);
    self->state = 0xB;
    player_set_motion_inline((s32) self, 0x74, 1, 2, 0.8f);
    self->jump_speed.v = 0;
    if ((((((((self->view))))))) != 4) {
        player_attack_next_number();
        return 0;
    } else {
        player_hoop_exit_inline((s32) self);
        player_attack_next_number();
        return 0;
    }
}
