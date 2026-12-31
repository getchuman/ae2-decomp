#include "script_stack.h"
#include "vu0.h"
#include "version.h"

s32 player_attack_number(void);
s128 body_place(s32);
f32 func_00359570(s32, s32);

/* Field names are inferred from the hit response. */
typedef struct {
    u8 pad[8];
    s32 last;
    s128 direction;
    s32 health, cooldown, timer;
    u8 pad2[0x14];
    s32 handle;
    u8 pad3[0x1C];
    u8 state[1];
} Target;

s32 mech_den_on_hit(s32 unused, Target *p)
{
    s32 kind = low_word(script_arg(2));
    s128 direction = script_arg(5);

    if (p->health <= 0 || p->cooldown || kind == 23) return 0;
    if (kind == 1 || kind == 11) {
        s32 now = player_attack_number();
        if (p->last == now) return 0;
        p->last = now;
    }
    if (kind == 10 || kind == 11 || kind == 15 || kind == 16 || kind == 13)
        p->health -= 12;
    else if (kind == 3 || kind == 12)
        p->health -= 3;
    else if (kind == 5 || kind == 6 || kind == 7 || kind == 10 || kind == 9)
        p->health -= 4;
    else if (kind != 8)
        p->health -= 6;

    if (kind == 1 || vec_is_zero(direction)) {
        s128 *source = (s128 *)low_word(script_arg(1));
        p->direction = vec_sub(body_place(p->handle), source[1]);
        p->direction = vec_normalize_xz(p->direction);
    } else {
        p->direction = vec_normalize_xz(direction);
    }
    p->cooldown = FRAMES(24);
    if (kind == 8) {
        p->timer = FRAMES(240);
    } else {
        func_00359570((s32)p->state, 2);
        p->timer = 0;
    }
    return 3;
}
