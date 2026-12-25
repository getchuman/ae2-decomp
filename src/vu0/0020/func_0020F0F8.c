#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"

extern s128 D_005137F0[];
extern s128 D_00513810[];
extern s128 D_00513820[];
Handle func_00248AC0(s128);
void func_00249470(s32, s32, s32, s32, s32, s32);
void func_0024B318(Handle *, s128, s128);
void func_00249898(s32);
void func_002498F0(s32, s32);
void func_00249030(s32, s128);
void func_00248FD8(s32, s128);
void func_00249840(s32, s128);
Handle func_00249260(s32);
void func_0024C1D0(Handle *, s128);
void func_0024C240(Handle *, s128);
void func_0024C828(Handle *, s128);
void func_002499A8(s32, s128);
s32 func_002491A0(s32);
void func_00213C60(s32, s32);
void func_00223480(s32, ...);
extern M2C_UNK D_00513800[];
extern M2C_UNK D_00513830[];
extern s128 D_00513840[];
extern s128 D_00513850[];
extern s128 D_00513860[];
void func_00249950(s32, s32);
void func_002495F8(s32, s32, s32, s32, s32, s32, s32, f32);
extern s32 D_00535244;
extern s128 D_00513870[];
extern s128 D_00513880[];
extern s128 D_00513890[];
extern s8 D_003E06A2[];

#include "messages.h"
#include "float_minmax.h"

static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s128 r;

    if (*(s32 *) (who + 0x3C) == 0) {
        return 0;
    }
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
    script_end();
    return low_word(r);
}

static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_00281290(s128, s128);

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, pos);
    }
}

static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = func_001B7E98(name);

    if (id >= 0) {
        func_001B7A88(id, pos, volume);
    }
}

#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s128 D_005138A0[];
extern s128 D_005138B0[];
extern s128 D_005138C0[];

void func_0020F0F8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void func_0020F858(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x3C) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67:
        {
            Handle h_ = func_00248AC0(D_005137F0[0]);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0, 0, 0x140, 0x20);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0, 0x20, 0x140, 0x20);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xC0, 0x140, 0x20);
        func_0024B318((Handle *) (arg0 + 0x20), D_00513810[0], (s128) 0);
        func_00249898((s32) (arg0 + 0x20));
        func_002498F0((s32) (arg0 + 0x20), 6);
        func_00249030((s32) (arg0 + 0x20), vec_set(0.26f, 0.56f, 0.477f, 0.317709f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.07f, 0.015f, 0.085f, 0.0f));
        func_00249840((s32) (arg0 + 0x20), vec_set(0.035f, 0.035f, 0.0f, 0.0f));
        {
        Handle h = func_00249260((s32) (arg0 + 0x20));
        func_0024C1D0(&h, vec_set(0.22f, 0.57f, 0.0f, 0.0f));
        func_0024C240(&h, vec_set(0.520955f, 0.350169f, 0.0f, 0.0f));
        func_0024C828(&h, vec_set(0.025f, 0.04f, 0.0f, 0.0f));
        }
        func_0020F0F8(arg0, 0x69);
        func_002499A8((s32) (arg0 + 0x20), D_00513820[0]);
        break;
    case 0x69:
        r = func_002491A0((s32) (arg0 + 0x20));
        if (r != 0) {
            switch (r) {
            case 1:
                M2C_FIELD(arg0, s32 *, 0x1D0) = 1;
                break;
            case 2:
                M2C_FIELD(arg0, s32 *, 0x1D0) = 2;
                break;
            case 3:
                func_00213C60(arg0, 0x2722);
                M2C_FIELD(arg0, s32 *, 0x1D0) = 1;
                return;
            }
            if ((u32) (r - 1) < 2) {
                func_00213C60(arg0, 0x2727);
            }
        }
        break;
    case 0x6B:
        func_00223480((s32) (void *)D_00513830);
        break;
    }
}

void func_0020FB70(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x3C) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67: {
        {
            Handle h_ = func_00248AC0(D_00513840[0]);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249950((s32) (arg0 + 0x20), 1);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x140, 0x140, 0x20);
        func_002495F8((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x100, 0x140, 0x20, 1, 0.19f);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x140, 0x140, 0x20);
        func_002495F8((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x120, 0x140, 0x20, 1, 0.19f);
        func_00249840((s32) (arg0 + 0x20), vec_set(-0.01f, 0.0f, 0.0f, 0.0f));
        func_002498F0((s32) (arg0 + 0x20), 2);
        func_00249030((s32) (arg0 + 0x20), vec_set(0.26f, 0.33f, 0.477f, 0.51631f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.115f, 0.255f, 0.1f, 0.0f));
        func_002499A8((s32) (arg0 + 0x20), D_00513850[0]);
        {
            Handle h = func_00249260((s32) (arg0 + 0x20));
            func_0024B318(&h, D_00513860[0], vec_splat(128.0f));
        }
        func_0020F0F8(arg0, 0x69);
        break;
    }
    case 0x69:
        r = func_002491A0((s32) (arg0 + 0x20));
        if (r != 0) {
            switch (r) {
            case 1:
                D_00535244 = 1;
                func_00213C60(arg0, 0x2722);
                break;
            case 2:
                D_00535244 = 0;
                func_00213C60(arg0, 0x2722);
                break;
            }
        }
        break;
    }
}

void func_0020FE20(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x3C) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67: {
        {
            Handle h_ = func_00248AC0(D_00513870[0]);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249950((s32) (arg0 + 0x20), 1);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xE0, 0x140, 0x20);
        func_002495F8((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x100, 0x140, 0x20, 1, 0.22f);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xE0, 0x140, 0x20);
        func_002495F8((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x120, 0x140, 0x20, 1, 0.22f);
        func_00249840((s32) (arg0 + 0x20), vec_set(-0.01f, 0.0f, 0.0f, 0.0f));
        func_002498F0((s32) (arg0 + 0x20), 2);
        func_00249030((s32) (arg0 + 0x20), vec_set(0.26f, 0.33f, 0.477f, 0.51631f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.115f, 0.255f, 0.1f, 0.0f));
        func_002499A8((s32) (arg0 + 0x20), D_00513880[0]);
        {
            Handle h = func_00249260((s32) (arg0 + 0x20));
            func_0024B318(&h, D_00513890[0], vec_splat(128.0f));
        }
        func_0020F0F8(arg0, 0x69);
        break;
    }
    case 0x69:
        r = func_002491A0((s32) (arg0 + 0x20));
        if (r != 0) {
            switch (r) {
            case 1:
                D_003E06A2[0] = 1;
                func_00213C60(arg0, 0x2724);
                break;
            case 2:
                D_003E06A2[0] = 0;
                func_00213C60(arg0, 0x2724);
                break;
            }
        }
        break;
    }
}

void func_002100E0(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x3C) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67:
        {
            Handle h_ = func_00248AC0(D_005138A0[0]);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249898((s32) (arg0 + 0x20));
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x80, 0x140, 0x20);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xA0, 0x140, 0x20);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xC0, 0x140, 0x20);
        func_0024B318((Handle *) (arg0 + 0x20), D_005138B0[0], (s128) 0);
        func_002498F0((s32) (arg0 + 0x20), 6);
        func_00249840((s32) (arg0 + 0x20), vec_set(0.025f, 0.015f, 0.0f, 0.0f));
        func_00249030((s32) (arg0 + 0x20), vec_set(0.26f, 0.56f, 0.477f, 0.317709f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.07f, 0.015f, 0.085f, 0.0f));
        func_002499A8((s32) (arg0 + 0x20), D_005138C0[0]);
        func_0020F0F8(arg0, 0x69);
        break;
    case 0x69:
        r = func_002491A0((s32) (arg0 + 0x20));
        if (r != 0) {
            switch (r) {
            case 1:
                func_00213C60(arg0, 0x272E);
                break;
            case 2:
                func_00213C60(arg0, 0x272F);
                break;
            case 3:
                func_00213C60(arg0, 0x2722);
                break;
            }
        }
        break;
    case 0x6B:
        func_00223480((s32) (void *)D_00513830);
        break;
    }
}
