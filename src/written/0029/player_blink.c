#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s32 value; /* below 0 at the end of the table */
    s32 times;
} Step;

f32 player_set_face(u32);

extern s32 D_003E0664[];
extern Step D_004D4190[];

void player_blink(Player *self) {
    if (self->unk376 != 0 && self->shown != 0 && D_003E0664[0] < 3 && self->unk50C < 3) {
        if (D_003B20A0.pause != 0) {
            if (self->unk50C != 0) {
                player_set_face(0);
            }
            return;
        }
        if (self->unk588 <= 0) {
            if (--self->unk58D <= 0) {
                s32 n = ++self->unk58C;

                if (D_004D4190[n].value < 0) {
                    s32 wait = random_below(FRAMES(120)) + FRAMES(180);

                    self->unk58C = 0;
                    self->unk588 = wait;
                    n = 0;
                }
                M2C_MEMBER((s32) self, u8 *, 0x58D) = D_004D4190[n].times + random_below(3);
                player_set_face(D_004D4190[n].value);
            }
        }
        self->unk588--;
    }
}
