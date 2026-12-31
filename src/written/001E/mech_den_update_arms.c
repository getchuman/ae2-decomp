#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

struct Actor;

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 unk0[0x38];
    f32 unk38;
    s32 unk3C;
    s32 model;
    s32 unk44;
    s32 bones[2];
    u8 unk50[0x90];
    struct Actor *effects[2];
    u8 unkE8[8];
    VecUnion offsets[2];
} Work;

/* a float as a script value */
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

/* A colour in one word from parts of 0 to 1. */
static inline u32 rgba(f32 r, f32 g, f32 b, f32 a) {
    return (u32) (r * 255.0f) | (u32) (g * 255.0f) << 8 | (u32) (b * 255.0f) << 16 | (u32) (a * 255.0f) << 24;
}

/* matching device: this does nothing, and the colour it is given is not used. The conversions of the colour to whole numbers are
   worked out by the compiler and leave no instruction, but they are still counted when it gives out the registers. With none or
   only one of them the angle and the address of the first argument exchange their registers; with two to six all is right. A
   mark at the place, switched off in the finished game, would do that; that this is what stood here is a guess. */
static inline void mark_place(s128 place, u32 colour) {
}

s32 func_001DA8F8(struct Actor *);
s128 func_001DA980(struct Actor *, s32, s128);
void object_remove(struct Actor *);
f32 func_00207D80(s32);
s32 func_002087A8(s32);

/* Sends message 0x37 with a place and an angle for each of the two bones to the effect that belongs to it; the second angle is
   half a turn further. An effect that answers 1 is finished. */
void mech_den_update_arms(s32 self, Work *work) {
    f32 angle = func_00207D80(work->model);
    s32 close = work->unk38 > 0.75f;
    s32 i;

    for (i = 0; i < 2; i++) {
        struct Actor **who = &work->effects[i];

        if (func_001DA8F8(*who)) {
            s128 position = mat_apply((void *) func_002087A8(work->bones[i]), vec_unit_w());
            s128 offset = work->offsets[i].v;
            s128 result;

            mark_place(position, rgba(1.0f, 0.0f, 0.0f, 1.0f));
            script_begin();
            script_push(offset);
            script_push(script_float(angle));
            script_push(position);
            script_push(script_int(close));
            result = func_001DA980(*who, 0x37, 0);
            script_end();
            if (low_word(result) == 1) {
                object_remove(*who);
            }
        }
        angle += 3.14159265f;
    }
}
