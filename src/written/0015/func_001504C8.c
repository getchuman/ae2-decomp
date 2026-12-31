#include "common.h"
#include "script_stack.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s32 id, step, ticks;
} Scene;
typedef struct {
    u8 unk0[0x730];
    Scene scene;
    f32 unk73C, unk740, unk744;
    u8 unk748[0x80];
    s32 unk7C8;
    u8 unk7CC[0x1C];
    s32 unk7E8, unk7EC;
    u8 unk7F0[0x1C];
    s32 ticks;
    s32 *owner;
    s32 kind, side;
    s32 unk81C, unk820;
    u8 unk824[0xC];
    s128 dir;
    s128 pos;
} Work;

s32 func_001DA910(s32, s32);
void func_0017CA68(s32, s32);
s128 func_001383B8(s32);
s32 func_0017D268(s128);
s128 func_0019F128(s128);
void func_0017D368(s32);
s128 func_0017CAC8(s128, f32);
s128 func_0017CA78(s128, f32);
void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void func_0013E860(s32, f32);
void func_0013E710(s32, s128);
void func_0013E840(s32, s128);
void func_0013E848(s32, s128);
void func_0013EBE8(s32, s128, s128, f32);

extern ScriptValue D_004EFA00, D_004EFA10, D_004EFA20, D_004EFA30, D_004EFA40, D_004EFA50, D_004EFA60, D_004EFA70, D_004EFA80, D_004EFA90,
    D_004EFAA0;

static inline f32 to_radians(f32 degrees) {
    return degrees * 3.1415926f * 0.0055555553f;
}

/* Sets a thing up from three arguments of the script: its kind, its side and a pointer to its owner. */
s128 func_001504C8(s32 arg0, s128 unused) {
    Work *work = (Work *) func_001DA910(arg0, 0x850);
    ScriptStack *script;
    s128 first, second, offset;
    s128 forward, up;
    s32 handle;
    f32 size, angle;

    func_0017CA68((s32) &work->scene, 0);
    size = 10.0f;
    work->ticks = 300;
    script = D_003B20A0.script;
    work->kind = low_word(script_arg_of(script, 0));
    work->side = low_word(script_arg_of(script, 1));
    work->owner = (s32 *) low_word(script_arg_of(script, 2));
    work->unk81C = 0;
    work->unk820 = 0;
    work->dir = vec_with_z_in_place(0, 1.0f);
    work->pos = func_001383B8(*work->owner);

    handle = func_0017D268(D_004EFA00.q);
    work->unk73C = low_float(func_0019F128(D_004EFA10.q));
    work->unk740 = low_float(func_0019F128(D_004EFA20.q));
    work->unk744 = low_float(func_0019F128(D_004EFA30.q));
    func_0017D368(handle);
    work->unk7E8 = 0x26A4;
    work->unk7EC = 0x26B0;
    work->unk7C8 = 0x2686;

    offset = 0;
    forward = vec_with_z_in_place(offset, 1.0f);
    up = vec_with_y(offset, 1.0f);
    switch (work->kind) {
    case 0:
        first = D_004EFA40.q;
        second = D_004EFA50.q;
        forward = func_0017CAC8(forward, -0x1.921fb0p+0f);
        size = 20.0f;
        switch (work->side) {
        case 0:
            work->pos = vec_add(work->pos, vec_with_x(offset, -60.0f));
            break;
        case 2:
            work->pos = vec_add(work->pos, vec_with_x(offset, 60.0f));
            break;
        }
        break;
    case 1:
        first = D_004EFA60.q;
        second = D_004EFA70.q;
        up = func_0017CA78(vec_with_z(offset, 1.0f), 0x1.8da7dep+0f);
        size = 20.0f;
        offset = pcpyld_0b(pextlw_a0(5.0f));
        break;
    case 2:
        first = D_004EFA80.q;
        second = D_004EFA90.q;
        offset = pcpyld_0b(pextlw_a0(10.0f));
        size = 0x1.fffffep+3f;
        angle = random_unit() * 20.0f + 60.0f - 10.0f;
        if (work->side == 0) {
            work->dir = func_0017CAC8(forward, to_radians(-angle));
        } else {
            work->dir = func_0017CAC8(forward, to_radians(angle));
        }
        break;
    default:
        offset = 0;
        second = 0;
        first = 0;
        break;
    }
    func_0013E238((s32) work, arg0, first, second, 0);
    func_0013E858((s32) work, 2.0f);
    func_0013E860((s32) work, size);
    func_0013E710((s32) work, offset);
    func_0013E840((s32) work, forward);
    func_0013E848((s32) work, up);
    func_0013EBE8((s32) work, D_004EFAA0.q, 0, 2.0f);
    return 0;
}
