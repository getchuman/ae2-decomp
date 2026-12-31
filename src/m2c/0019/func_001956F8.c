#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "pair64.h"
#include "game.h"

typedef struct {
    u32 flags;
    u8 pad[8];
    s32 limit, elapsed;
    u8 pad14[8];
    s32 input;
} Event;

typedef struct {
    u8 pad[0xC];
    Event event;
    u8 pad2C[BY_VERSION(0x34, 0x2C)];
    s32 status;
    u8 pad64[BY_VERSION(0x1C, 0x24)];
    Pair64 handle;
    s32 unk90;
    s32 frame;
    s32 unk98;
    s32 lastInputFrame;
} State;

typedef struct { u8 pad[0x14]; s32 value; u8 pad18[0xDC]; s32 lastInputFrame; } Info;
extern u32 D_003E01C4[], D_003DCEA0[];
extern s32 D_00534658;

s32 window_exists(Pair64);
s32 func_00239140(Pair64);
s32 func_002391A8(Pair64);

void mes_send_snd_play(Pair64, s32);
s32 func_00238F70(Pair64);

void func_001956B0(State *);

#ifdef VERSION_SCPS_15025
void voice_stop(void);

#endif
void func_001956F8(State *arg0, Event *arg1) {
    s32 temp_v1;

    temp_v1 = *(s32 *)arg1;
    if (temp_v1 & 0x200) {
        *(s32 *)arg1 = (s32) (temp_v1 & ~0x200);
        func_001956B0(arg0);
    }
}

Info *pad_data(s32);

s32 func_00223630(s32);
s32 func_00223660(s32);
s32 func_00223738(s32);

extern s32 D_0053465C;

s32 func_00197968(State *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if ((u32) ((s32) D_003B20A0.frame - arg0->lastInputFrame) < 0xFU) {
        return var_v0;
    }
    if ((u32) ((s32) D_003B20A0.frame - D_0053465C) < 0xFU) {
        return var_v0;
    }
    if (func_00223738(0) == 0) {
        if (func_00223660(0) == 0) {
            goto block_5;
        }
    }
    D_0053465C = (s32) D_003B20A0.frame;
    arg0->lastInputFrame = (s32) D_003B20A0.frame;
    return 1;
block_5:
    if (func_00223630(0) == 0) {
        if (!(M2C_FIELD(pad_data(0), s32 *, 0x34) == 1 || M2C_FIELD(pad_data(0), s32 *, 0x30) == 1 || M2C_FIELD(pad_data(0), s32 *, 0x44) == 1)) {
            var_v0 = 0;
            if (M2C_FIELD(pad_data(0), s32 *, 0x40) != 1) {
                return var_v0;
            }
        }
        D_0053465C = (s32) D_003B20A0.frame;
        arg0->lastInputFrame = (s32) D_003B20A0.frame;
        pad_data(0)->lastInputFrame = (s32) D_003B20A0.frame;
        var_v0 = 1;
        return var_v0;
    }
    return 0;
}

#ifdef VERSION_SCPS_15025
/* Ends the voice that is still speaking. */
static inline void stop_voice(Event *e) {
    voice_stop();
    e->flags |= 0x100;
    e->limit = 0;
}

/* The wait of a text that shows by itself. */
static inline void text_time(State *s, Event *e, s32 a, s32 b) {
    s32 skip;

    if (e->flags & 0x10000) {
        e->flags &= ~0x10000;
    } else if (b == 1) {
        e->elapsed = 0;
        e->flags &= ~8;
    } else {
        e->flags |= 8;
        skip = pad_data(0)->value < 6;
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
#endif

void func_00197A88(State *s) {
    Event *e = &s->event;
    Pair64 *handle = &s->handle;
    s32 a = 0, b = 0;
    s32 skip;

    if (window_exists(*handle) == 1) {
        a = (u16)func_00239140(*handle);
        b = (u16)func_002391A8(*handle);
    }
    if (e->flags & 0x100) {
        a = 1;
    }
    if (a == 1 || b == 1) {
        s->event.limit = 1;
        s->event.elapsed = 0;
    }
    s->frame++;
    if (e->flags & 0x10) {
        if (D_003E01C4[0] & D_003DCEA0[e->input]) {
            e->flags &= ~0x10;
        }
    } else if (e->flags & 0x20) {
        s->frame = 0;
        if ((s32) D_003B20A0.frame != D_00534658 && func_00197968(s)) {
            D_00534658 = (s32) D_003B20A0.frame;
            if (window_exists(*handle) == 1) {
                mes_send_snd_play(*handle, 3);
            }
            if (window_exists(*handle) == 1) {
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
            if (window_exists(*handle) == 1) {
                mes_send_snd_play(*handle, 0x70);
            }
            e->flags &= ~0x40;
        }
        if (a == 1 || b == 1) {
            e->flags &= ~0x40;
        }
#ifdef VERSION_SCPS_15025
    } else {
        if ((s32) D_003B20A0.frame != D_00534658) {
            D_00534658 = (s32) D_003B20A0.frame;
            if (func_00197968(s) && !(e->flags & 0x400)) {
                if (window_exists(*handle) == 1) {
                    if (!(e->flags & 0x100)) {
                        stop_voice(e);
                    }
                } else if (!(e->flags & 0x100) && !(s->status & 1)) {
                    stop_voice(e);
                }
            }
        }
        text_time(s, e, a, b);
    }
#else
    } else if (e->flags & 0x10000) {
        e->flags &= ~0x10000;
    } else if (b == 1) {
        e->elapsed = 0;
        e->flags &= ~8;
    } else {
        e->flags |= 8;
        skip = pad_data(0)->value < 6;
        skip = !skip;
        if (e->flags & 0x400) {
            skip = 0;
        }
        if (e->elapsed++ >= e->limit || skip == 1 || a == 1) {
            e->elapsed = 0;
            e->flags &= ~8;
        }
    }
#endif
}
