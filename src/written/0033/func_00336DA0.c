#include "common.h"
#include "mmi.h"

/* The names are guesses. */
typedef struct {
    s128 name;
    u8 unk10[0x10];
} Entry;

typedef struct {
    u8 unk0[0x260];
    s32 model;         /* 0x260 */
    u8 unk264[0xC];
    s128 unk270;
    u8 unk280[0x38];
    s32 flags;         /* 0x2B8 */
    s32 flags2;        /* 0x2BC */
    u8 unk2C0[0x100];
    s32 unk3C0;
    s32 unk3C4;
    u8 unk3C8[8];
    u8 unk3D0[0x10];
    s32 unk3E0;
    s32 unk3E4;
} State;

s128 func_001DA880(s32);
s128 *func_001DA978(s32);
void func_0024A138(void *);
s32 func_002860B8(s32, s32);
void func_003380C8(s32, s32, s128);
void func_00338300(s32, State *, s32);
void func_00338C00(s32, State *, s32);
void func_00338C90(s32, State *, s32);
void func_0033A298(s32, State *, s128);
void func_00345208(s32, s32, f32, s32);

extern struct { u8 pad[0x1C]; s32 field; } D_003E0660;
extern s128 D_004DE470[];
extern s32 D_004DE4D0[];
extern s128 D_004DE500[];
extern s32 D_004DE5C0[];

/* Matching device: vec_with_word_x with the upper half and the result in one variable, set by the instructions
   themselves, as in vec_with_y_in_high. The game then takes the upper half anew inside the loop. */
static inline s128 with_word_x_in_high(s128 v, s32 x) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(x));
    low = prot3w(low);
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pcpyld %0,%2,%1" : "=r"(high) : "r"(low), "r"(high));
    return high;
}

s128 func_00336DA0(s32 owner, State *state, s128 message) {
    s32 i;

    func_00338300(owner, state, 0x3FF);
    if (state->flags < 0) {
        if (state->flags2 & 1) {
            func_00345208(state->model, 0, 1.0f, 1);
        } else {
            s32 mode = (state->flags & 0x04000000) ? 3 : 1;

            if (vec_is_nonzero(state->unk270)) {
                func_00345208(state->model, 0, 0.0f, mode);
            }
        }
        state->unk3C0 = 0;
        state->unk3C4 = 0;
    }
    if (state->flags2 & 0x40) {
        s32 n;

        for (n = 0; n < 12; n++) {
            s128 name = D_004DE500[n];

            if (vec_equal(name, *func_001DA978(owner)) && func_002860B8(D_004DE4D0[n], D_003E0660.field) != 1) {
                func_0033A298(owner, state, with_word_x_in_high((s128) 0, 1));
            }
        }
    }
    func_00338C00(owner, state, 10);
    func_00338C90(owner, state, 11);
    state->unk3E0 = 0;
    func_003380C8(owner, 1, vec_with_word_x((s128) 0, 0));
    func_0024A138(state->unk3D0);
    state->unk3E4 = -1;
    for (i = 0; i < 6; i++) {
        s128 name = D_004DE470[i];

        if (vec_equal(name, func_001DA880(owner))) {
            state->unk3E4 = D_004DE5C0[i];
            break;
        }
    }
    return 0;
}
