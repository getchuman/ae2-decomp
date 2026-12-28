#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 flags;
    u8 pad[8];
    s32 limit, elapsed;
    u8 pad14[8];
    s32 input;
} Event;

typedef struct { s64 lo, hi; } Handle;

typedef struct {
    u8 pad[0xC];
    Event event;
    u8 pad2C[0x34];
    s32 status;
    u8 pad64[0x1C];
    Handle handle;
    s32 unk90;
    s32 frame;
    s32 unk98;
    s32 lastInputFrame;
} State;

typedef struct { u8 pad[0x14]; s32 value; u8 pad18[0xDC]; s32 lastInputFrame; } Info;
typedef struct { u8 pad[0x44]; s32 frame; } Globals;
extern Globals D_003B20A0;
extern u32 D_003E01C4[], D_003DCEA0[];
extern s32 D_00534658;

s32 func_00249F10(Handle);
s32 func_00239140(Handle);
s32 func_002391A8(Handle);

void func_00238E80(Handle, s32);
s32 func_00238F70(Handle);

void func_001956B0(State *);

void func_001956F8(State *arg0, Event *arg1) {
    s32 temp_v1;

    temp_v1 = *(s32 *)arg1;
    if (temp_v1 & 0x200) {
        *(s32 *)arg1 = (s32) (temp_v1 & ~0x200);
        func_001956B0(arg0);
    }
}

Info *func_00223810(s32);

s32 func_00223630(s32);
s32 func_00223660(s32);
s32 func_00223738(s32);

extern s32 D_0053465C;

s32 func_00197968(State *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if ((u32) (D_003B20A0.frame - arg0->lastInputFrame) < 0xFU) {
        return var_v0;
    }
    if ((u32) (D_003B20A0.frame - D_0053465C) < 0xFU) {
        return var_v0;
    }
    if (func_00223738(0) == 0) {
        if (func_00223660(0) == 0) {
            goto block_5;
        }
    }
    D_0053465C = D_003B20A0.frame;
    arg0->lastInputFrame = (s32) D_003B20A0.frame;
    return 1;
block_5:
    if (func_00223630(0) == 0) {
        if (!(M2C_FIELD(func_00223810(0), s32 *, 0x34) == 1 || M2C_FIELD(func_00223810(0), s32 *, 0x30) == 1 || M2C_FIELD(func_00223810(0), s32 *, 0x44) == 1)) {
            var_v0 = 0;
            if (M2C_FIELD(func_00223810(0), s32 *, 0x40) != 1) {
                return var_v0;
            }
        }
        D_0053465C = D_003B20A0.frame;
        arg0->lastInputFrame = (s32) D_003B20A0.frame;
        func_00223810(0)->lastInputFrame = (s32) D_003B20A0.frame;
        var_v0 = 1;
        return var_v0;
    }
    return 0;
}

void func_00197A88(State *s) {
    /* Match the event pointer register. */
    register Event *e __asm__("$16") = &s->event;
    Handle *handle = &s->handle;
    s32 a = 0, b = 0;
    s32 skip;

    if (func_00249F10(*handle) == 1) {
        a = (u16)func_00239140(*handle);
        b = (u16)func_002391A8(*handle);
    }
    if (e->flags & 0x100) {
        a = 1;
    }
    if (a == 1 || b == 1) {
        e->limit = 1;
        e->elapsed = 0;
    }
    s->frame++;
    if (e->flags & 0x10) {
        if (D_003E01C4[0] & D_003DCEA0[e->input]) {
            e->flags &= ~0x10;
        }
    } else if (e->flags & 0x20) {
        s->frame = 0;
        if (D_003B20A0.frame != D_00534658 && func_00197968(s)) {
            D_00534658 = D_003B20A0.frame;
            if (func_00249F10(*handle) == 1) {
                func_00238E80(*handle, 3);
            }
            if (func_00249F10(*handle) == 1) {
                if (!func_00238F70(*handle)) {
                    e->flags &= ~0x20;
                    func_001956F8(s, e);
                }
            } else if (!(s->status & 1)) {
                e->flags &= ~0x20;
            }
        }
        if (a == 1 || b == 1) {
            e->flags &= ~0x20;
            func_001956F8(s, e);
        }
    } else if (e->flags & 0x80) {
        if (b == 1) {
            e->flags &= ~0x80;
        }
    } else if (e->flags & 0x40) {
        if (D_003E01C4[0] & 0x9300) {
            if (func_00249F10(*handle) == 1) {
                func_00238E80(*handle, 0x70);
            }
            e->flags &= ~0x40;
        }
        if (a == 1 || b == 1) {
            e->flags &= ~0x40;
        }
    } else if (e->flags & 0x10000) {
        e->flags &= ~0x10000;
    } else if (b == 1) {
        e->elapsed = 0;
        e->flags &= ~8;
    } else {
        e->flags |= 8;
        skip = func_00223810(0)->value < 6;
        skip = !skip;
        if (e->flags & 0x400) {
            skip = 0;
        }
        if (e->elapsed++ >= e->limit || skip == 1 || a == 1) {
            e->elapsed = 0;
            e->flags &= ~8;
        }
    }
}
