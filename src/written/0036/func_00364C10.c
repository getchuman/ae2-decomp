#include "common.h"
#include "mmi.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 kind;
    s32 pad4[3];
    s128 place;
    s32 pad20[4];
    s128 unk30;
    s128 unk40;
    u32 from, to;       /* 0x50: two colors */
    f32 unk58, unk5C;
    s32 unk60;
    f32 unk64;
    s32 unk68;
    s32 pad6C[13];
} Effect; /* size 0xA0 */

void func_001B22F8(Effect *);

/* Starts an effect of kind 1. */
void func_00364C10(void) {
    Effect effect;

    effect.kind = 1;
    effect.place = 0;
    effect.unk30 = vec_with_y_in_high(0, -1.0f);
    effect.unk40 = vec_with_x(0, 1.0f);
    effect.unk68 = 10;
    effect.unk64 = 30.0f;
    effect.unk58 = 1.0f;
    effect.unk5C = 10.0f;
    effect.from = 0xFF8080;
    effect.to = 0x60FF8080;
    effect.unk60 = 0;
    func_001B22F8(&effect);
}
