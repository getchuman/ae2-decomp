#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

typedef struct Actor {
    u8 pad0[0x70];
    s64 unk70;
    s64 unk78;
    u8 pad80[0x10];
    s32 unk90;
    u8 pad94[0x14C];
    s32 unk1E0;
    s32 unk1E4;
    s32 unk1E8;
    u8 pad1EC[0x4];
    s32 unk1F0;
    void (*unk1F4)(struct Actor *);
    u8 pad1F8[0x4];
    s32 unk1FC;
    s32 unk200;
    s32 unk204;
    s32 unk208;
    u8 pad20C[0x34];
    s128 unk240;
    u8 pad250[0x10];
    s32 unk260;
    s32 unk264;
} Actor;

s32 func_001B7A88(s32, s128, f32);
void func_001DA8D0(s32, s32);
s32 func_001E8820(Actor *);
void *func_002087A8(s32);
s32 func_002C3C28(void);
extern s32 D_00534578;

static inline s32 is_none(s64 value) {
    return value == 0;
}

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001B7A88_inline(s32 a0, s128 a1, f32 a2) {
    return func_001B7A88(a0, a1, a2);
}

void func_001E75C8(Actor *self, s32 state) {
    if (self->unk1F4 != NULL) {
        self->unk1F4(self);
    }
    self->unk1F0 = state;
    self->unk1F4 = NULL;
    self->unk1FC = 0;
}

void func_001E85D0(Actor *self, s32 target) {
    if (*(s32 *) (target + 0x3C)) {
        s32 a = low_word(script_arg(0));
        s32 b = low_word(script_arg(3));
        s128 c = script_arg(4);
        s128 d = script_arg(5);
        s32 id = self->unk70;

        script_begin();
        script_push(script_int(a));
        script_push(script_int(id));
        script_push(script_int(23));
        script_push(script_int(b));
        script_push(c);
        script_push(d);
        SCRIPT_RECEIVER(target)(target, 8, (s128) 0);
        script_end();
    }
}

s32 func_001E8788(Actor *self) {
    s32 kind = low_word(script_arg(2));

    if (kind == 1 || kind == 11) {
        s32 n = func_002C3C28();

        if (self->unk260 == n) {
            return 1;
        }
        self->unk260 = n;
    }
    if (self->unk264 != 0) {
        return 1;
    }
    self->unk264 = D_00534578;
    return 0;
}

s128 func_001E8888(Actor *self) {
    s32 kind = low_word(script_arg(2));
    s128 direction = script_arg(5);
    s32 source;
    s128 pos;

    if (kind == 11 || kind == 1 || vec_is_zero(direction)) {
        source = low_word(script_arg(1));
        pos = mat_apply(func_002087A8(self->unk90), vec_unit_w());
        return vec_normalize_xz(vec_sub(pos, *(s128 *) (source + 0x10)));
    }
    return vec_normalize_xz(direction);
}

s32 func_001E89D0(Actor *self, s128 direction) {
    if (func_001E8820(self)) {
        return 0;
    }
    if (low_word(script_arg(0))) {
        return 1;
    }
    if (self->unk204 & 8) {
        return 1;
    }
    if (self->unk204 & 0x10) {
        if (vec_x(vec_dot(direction, mat_apply(func_002087A8(self->unk90), vec_axis_z()))) < 0.0f) {
            return 1;
        }
    }
    return 0;
}

s32 func_001E8AC8(Actor *self) {
    s128 pos = mat_apply(func_002087A8(self->unk90), vec_unit_w());

    func_001B7A88_inline(0x1A7, pos, 2.0f);
    func_001B7A88_inline(0x1C2, pos, 0.5f);
    return 1;
}

void func_001E8B48(Actor *self, s128 direction) {
    s32 kind = low_word(script_arg(2));

    if (kind == 5 && (self->unk204 & 0x400)) {
        self->unk208 -= 12;
    } else if (kind == 10 || kind == 11 || kind == 15 || kind == 16 || kind == 13) {
        self->unk208 -= 12;
    } else if (kind == 3 || kind == 12) {
        self->unk208 -= 3;
    } else if (kind == 5 || kind == 6 || kind == 7 || kind == 10 || kind == 9) {
        self->unk208 -= 4;
    } else {
        self->unk208 -= 6;
    }
    if (self->unk208 > 0) {
        func_001E75C8(self, self->unk1E0);
    } else {
        func_001E75C8(self, self->unk1E4);
    }
    self->unk240 = direction;
}

s32 func_001E9DF0(s32 task, Actor *self) {
    ScriptStack *script = D_003B2140[0];
    s32 kind = low_word(script_arg_of(script, 2));
    s128 direction;
    s64 next = self->unk78;

    if (!is_none(next)) {
        func_001E85D0(self, (s32) next);
    }
    if (self->unk1F0 == self->unk1E0 || kind == 23 || func_001E8788(self) != 0) {
        return 0;
    }
    if (self->unk200 != 0) {
        return 1;
    }
    direction = func_001E8888(self);
    if (kind == 8) {
        func_001E75C8(self, self->unk1E8);
        self->unk240 = direction;
        self->unk200 = 4;
        return 1;
    }
    if (func_001E89D0(self, direction) != 0) {
        return func_001E8AC8(self);
    }
    func_001E8B48(self, direction);
    if (self->unk208 <= 0) {
        func_001DA8D0(task, 0);
    }
    return 3;
}
