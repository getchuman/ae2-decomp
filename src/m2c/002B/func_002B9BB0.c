#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_bow_slow(s32);
void func_002B9A48(s32);

void func_002B9BB0(Player *self) {
    func_002B9A48((s32) self);
    player_bow_slow((s32) self);
    self->unkC10 = 1;
}
