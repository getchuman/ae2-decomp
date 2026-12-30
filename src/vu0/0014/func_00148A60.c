#include "common.h"
#include "mmi.h"
#include "packed_halves.h"
#include "script_stack.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    u8 pad0[0xA4];
    f32 unkA4;        /* 0x0A4 */
    f32 unkA8;
    f32 unkAC;
    u8 padB0[0x32C];
    s32 count;        /* 0x3DC */
    u8 pad3E0[0x10];
    s128 places[20];  /* 0x3F0 */
} Object;

extern ScriptValue D_004EEBD0;
extern ScriptValue D_004EEBE0;

s32 func_001DABD0(s128, s128, s128, s128);


/* a float as a script value */
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

/* The point with height 0: vec_with_y(v, 0.0f), but the upper half is taken with one operand (packed_halves.h). */
static inline s128 on_ground(s128 v) {
    s128 low, high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(0.0f));
    packed_upper_to(high, v);
    return pcpyld(high, low);
}

/* Remembers a place and starts an effect there, unless one is closer than 30. */
s32 func_00148A60(Object *self, s128 at, s32 kind) {
    s32 count = self->count;
    s128 flat;
    s32 i;

    if (count >= 20) {
        return 1;
    }
    flat = on_ground(at);
    for (i = 0; i < self->count; i++) {
        if (vec_x(vec_distance(flat, on_ground(self->places[i]))) <= 30.0f) {
            return 0;
        }
    }
    self->count = count + 1;
    self->places[count] = at;
    script_begin();
    script_push(script_int(kind));
    script_push(script_float(self->unkA4));
    script_push(script_float(self->unkA8));
    script_push(script_float(self->unkAC));
    script_push(script_int((s32) self));
    func_001DABD0(D_004EEBD0.q, D_004EEBE0.q, at, (s128) 0);
    script_end();
    return 1;
}
