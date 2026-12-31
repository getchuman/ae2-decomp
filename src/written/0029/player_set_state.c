#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

s32 player_state_exit(s32);
s32 player_stand_enter(s32);

typedef struct { s32 (*enter)(s32); s32 other[3]; } State;
extern State D_004D3DE4[];
extern s32 D_0053593C;

s32 player_set_state(Player *self, s32 arg1) {
    s32 (*enter)(s32);
    s32 result;
    s32 current;

    if (D_0053593C != 0) {
        return 1;
    }
    current = self->state;
    if (current == arg1) {
        return 1;
    }
    if (current == 0x31 || current == 0x2D) {
        return 1;
    }
    D_0053593C = 1;
    self->unk368 = arg1;
    self->shake = 0;
    player_state_exit((s32) self);
    if (arg1 < 0) {
        self->state = -1;
    } else {
        enter = D_004D3DE4[arg1].enter;
        if (enter != NULL) {
            result = enter((s32) self);
            if (result == 0) {
                self->state = arg1;
                D_0053593C = 0;
                return 0;
            }
            player_stand_enter((s32) self);
            D_0053593C = 0;
            return 1;
        }
        self->state = arg1;
    }
    D_0053593C = 0;
    return 1;
}
