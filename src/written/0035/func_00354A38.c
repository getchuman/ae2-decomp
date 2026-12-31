#include "common.h"
#include "mmi.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x20];
    s32 count;         /* 0x20 */
    s32 interval;      /* 0x24 */
} Settings;

typedef struct {
    u8 unk0[0x18];
    s32 mode;          /* 0x18 */
    s32 unk1C;
    s32 frame;         /* 0x20 */
    u8 unk24[0x4EC];
    struct {
        s128 unk0;
        VecUnion position;
        s128 unk20;
        s128 unk30;
    } parts[3];        /* 0x510 */
    u8 unk5D0[0x720];
    s128 unkCF0[1];
} State;

typedef struct {
    u8 unk0[0x58];
    s64 unk58;
    u8 unk60[0x71B0];
    Settings *settings; /* 0x7210 */
} Object;

void object_delete(s32);
s32 func_001F8B50(s128, s128, s128, s128, s32, s32, s64);
s32 player_first(void);
void func_003594B8(s128 *, s128, s128);

extern s128 D_00526BF0;
extern s128 D_00526C00;

/* Matching device: vec_with_z with every step in one variable, set by the instructions themselves, as in
   vec_with_z_in_high, but with the result in the parameter. */
static inline s128 with_z(s128 v, f32 z) {
    s128 high;
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    __asm__("prot3w %0,%1" : "=r"(high) : "r"(high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

void func_00354A38(Object *self, State *state) {
    Settings *settings = self->settings;
    s32 i;

    if (state->mode == 5) {
        s32 frame = state->frame;
        s32 count = settings->count;
        s32 interval = FRAMES_DOWN(settings->interval);

        if (frame < count * interval) {
            for (i = 0; i < count; i++) {
                if (frame == i * interval) {
                    s32 part = i % 3;

                    func_003594B8(state->unkCF0, with_z((s128) 0, -0.4f), with_z((s128) 0, 0.1f));
                    object_delete(func_001F8B50(D_00526BF0, state->parts[0].position.v, state->parts[part].unk0, D_00526C00, 0x16, player_first(), self->unk58));
                }
            }
        }
        state->frame = frame + 1;
    }
}
