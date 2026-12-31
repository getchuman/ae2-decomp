#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "player.h"
#include "game.h"
#include "version.h"
void player_set_motion(s32, s32, s32, s32, f32);
void player_check_jump(s32);
s128 player_set_stand(s32, s32);
void player_walk_update(s32);
void player_use_gadget(s32);
void player_set_face(s32);

extern s32 D_003E01C0[];
extern f32 D_00535940;
extern f32 D_00535944;
extern s32 D_00535964; /* address of the current step */

/* One entry of the list behind D_00535964, 12 bytes. The names are guesses. */
#define STEP_MOTION(p) (*(s32 *) (p))
#define STEP_SPEED(p) (*(f32 *) ((p) + 4))
#define STEP_LEAST(p) (*(s8 *) ((p) + 8))
#define STEP_RANGE(p) (*(s8 *) ((p) + 9))
#define STEP_SOUND(p) (*(s8 *) ((p) + 10))

void player_idling_update(Player *self) {
    s32 step, n;
    s32 last, p = D_00535964;

    last = p;
    if (p == 0) {
        player_set_stand((s32) self, 0xA);
        return;
    }
    if (self->ended != 0) {
        /* Matching device: the address of the random state is loaded before a3 is used. */
        __asm__("" : : "r"(&D_003B20A0) : "$2", "$3", "$7");
        do {
            step = last + 12;
            p = step;
            /* Matching device: the copy is made before the store, and is read below. */
            __asm__("" : "+r"(p) : : "memory");
            D_00535964 = step;
            last = step;
            if (STEP_MOTION(p) < 0) {
                player_set_stand((s32) self, 0xA);
                self->unk10D8 = FRAMES(random_below(300) + 300);
                goto done;
            }
            n = STEP_LEAST(step) + random_below(STEP_RANGE(p) + 1);
        } while (n <= 0);
        /* Matching device: the block puts the branch above in front of the loop. */
        do {
            player_set_motion((s32) self, STEP_MOTION(step), n, 0, STEP_SPEED(step));
            player_set_face(STEP_SOUND(step));
        } while (0);
done:;
    } else if (D_00535940 > 0.0f || D_00535944 > 0.0f || (D_003E01C0[0] & 0xFB06)) {
        player_set_stand((s32) self, 0xA);
        player_walk_update((s32) self);
    }
    if (self->motion == 0xD6 && self->frame > 46.0f) {
        M2C_FIELD((s32) self, f32 *, 0x10DC) = float_min(M2C_FIELD((s32) self, f32 *, 0x10DC) + 0.1f, 1.0f);
    } else if (self->motion == 0xD8 && self->frame > 7.0f) {
        M2C_FIELD((s32) self, f32 *, 0x10DC) *= 0.7f;
    }
    player_check_jump((s32) self);
    player_use_gadget((s32) self);
}
