#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "pair64.h"

extern s128 D_005137F0[];
extern s128 D_00513810[];
extern s128 D_00513820[];
Handle query_make(s128);
void func_00249470(s32, s32, s32, s32, s32, s32);
void win_post(Handle *, s128, s128);
void func_00249898(s32);
void func_002498F0(s32, s32);
void query_send_set_rect(s32, s128);
void func_00248FD8(s32, s128);
void func_00249840(s32, s128);
Handle func_00249260(s32);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
void WinSetMargin(Handle *, s128);
void func_002499A8(s32, s128);
s32 func_002491A0(s32);
void dance_set_state(s32, s32);
void debug_printf(s32, ...);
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
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67:
        {
            Handle h_ = query_make(D_005137F0[0]);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0, 0, 0x140, 0x20);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0, 0x20, 0x140, 0x20);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xC0, 0x140, 0x20);
        win_post((Handle *) (arg0 + 0x20), D_00513810[0], (s128) 0);
        func_00249898((s32) (arg0 + 0x20));
        func_002498F0((s32) (arg0 + 0x20), 6);
        query_send_set_rect((s32) (arg0 + 0x20), vec_set(0.26f, 0.56f, 0.477f, 0.317709f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.07f, 0.015f, 0.085f, 0.0f));
        func_00249840((s32) (arg0 + 0x20), vec_set(0.035f, 0.035f, 0.0f, 0.0f));
        {
        Handle h = func_00249260((s32) (arg0 + 0x20));
        WinSetPos(&h, vec_set(0.22f, 0.57f, 0.0f, 0.0f));
        WinSetSize(&h, vec_set(0.520955f, 0.350169f, 0.0f, 0.0f));
        WinSetMargin(&h, vec_set(0.025f, 0.04f, 0.0f, 0.0f));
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
                dance_set_state(arg0, 0x2722);
                M2C_FIELD(arg0, s32 *, 0x1D0) = 1;
                return;
            }
            if ((u32) (r - 1) < 2) {
                dance_set_state(arg0, 0x2727);
            }
        }
        break;
    case 0x6B:
        debug_printf((s32) (void *)D_00513830);
        break;
    }
}

void func_0020FB70(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67: {
        {
            Handle h_ = query_make(D_00513840[0]);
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
        query_send_set_rect((s32) (arg0 + 0x20), vec_set(0.26f, 0.33f, 0.477f, 0.51631f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.115f, 0.255f, 0.1f, 0.0f));
        func_002499A8((s32) (arg0 + 0x20), D_00513850[0]);
        {
            Handle h = func_00249260((s32) (arg0 + 0x20));
            win_post(&h, D_00513860[0], vec_splat(128.0f));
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
                dance_set_state(arg0, 0x2722);
                break;
            case 2:
                D_00535244 = 0;
                dance_set_state(arg0, 0x2722);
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
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67: {
        {
            Handle h_ = query_make(D_00513870[0]);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249950((s32) (arg0 + 0x20), 1);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xE0, 0x140, 0x20);
        func_002495F8((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x100, 0x140, 0x20, 1, BY_VERSION(0.22f, 0.19f));
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xE0, 0x140, 0x20);
        func_002495F8((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x120, 0x140, 0x20, 1, BY_VERSION(0.22f, 0.19f));
        func_00249840((s32) (arg0 + 0x20), vec_set(-0.01f, 0.0f, 0.0f, 0.0f));
        func_002498F0((s32) (arg0 + 0x20), 2);
        query_send_set_rect((s32) (arg0 + 0x20), vec_set(0.26f, 0.33f, 0.477f, 0.51631f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.115f, 0.255f, 0.1f, 0.0f));
        func_002499A8((s32) (arg0 + 0x20), D_00513880[0]);
        {
            Handle h = func_00249260((s32) (arg0 + 0x20));
            win_post(&h, D_00513890[0], vec_splat(128.0f));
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
                dance_set_state(arg0, 0x2724);
                break;
            case 2:
                D_003E06A2[0] = 0;
                dance_set_state(arg0, 0x2724);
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
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67:
        {
            Handle h_ = query_make(D_005138A0[0]);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249898((s32) (arg0 + 0x20));
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0x80, 0x140, 0x20);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xA0, 0x140, 0x20);
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xC0, 0x140, 0x20);
        win_post((Handle *) (arg0 + 0x20), D_005138B0[0], (s128) 0);
        func_002498F0((s32) (arg0 + 0x20), 6);
        func_00249840((s32) (arg0 + 0x20), vec_set(0.025f, 0.015f, 0.0f, 0.0f));
        query_send_set_rect((s32) (arg0 + 0x20), vec_set(0.26f, 0.56f, 0.477f, 0.317709f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.07f, 0.015f, 0.085f, 0.0f));
        func_002499A8((s32) (arg0 + 0x20), D_005138C0[0]);
        func_0020F0F8(arg0, 0x69);
        break;
    case 0x69:
        r = func_002491A0((s32) (arg0 + 0x20));
        if (r != 0) {
            switch (r) {
            case 1:
                dance_set_state(arg0, 0x272E);
                break;
            case 2:
                dance_set_state(arg0, 0x272F);
                break;
            case 3:
                dance_set_state(arg0, 0x2722);
                break;
            }
        }
        break;
    case 0x6B:
        debug_printf((s32) (void *)D_00513830);
        break;
    }
}

void channel_close(s32);
void channel_stop(s32);

extern s128 D_00513D60[];
extern s128 D_00513D70[];
extern M2C_UNK D_00513D80[];
extern M2C_UNK D_00513D90[];

void func_00213938(s32 arg0) {
    s32 r;

    M2C_FIELD(arg0, u32 *, 0x14)++;
    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES_DOWN(0x14)) {
            channel_stop(1);
            channel_close(1);
            func_0020F0F8(arg0, 0x65);
        }
        break;
    case 0x65:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x32) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67:
        {
            Handle h = query_make(D_00513D60[0]);
            s64 a = h.id, b = M2C_FIELD(&h, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a;
            M2C_FIELD(arg0, s64 *, 0x28) = b;
        }
        func_00249950(arg0 + 0x20, 1);
#ifdef VERSION_SCPS_15025
        func_00249470(arg0 + 0x20, (s32) D_00513800, 0, 0x1A0, 0xAA, 0x20);
#else
        func_00249470(arg0 + 0x20, (s32) D_00513800, 0x140, 0x160, 0x50, 0x20);
#endif
        func_00249470(arg0 + 0x20, (s32) D_00513800, 0, 0x40, 0x140, 0x20);
        func_00249470(arg0 + 0x20, (s32) D_00513800, 0, 0x60, 0x140, 0x20);
        func_00249470(arg0 + 0x20, (s32) D_00513800, 0, 0x1A0, BY_VERSION(0x180, 0x140), 0x20);
        func_00249840(arg0 + 0x20, vec_set(0.04f, 0.03f, 0.0f, 0.0f));
        func_002498F0(arg0 + 0x20, 2);
        query_send_set_rect(arg0 + 0x20, vec_set(0.14f, 0.53f, 0.73272f, 0.402767f));
        func_00248FD8(arg0 + 0x20, vec_set(0.055f, 0.02f, 0.08f, 0.0f));
        func_002499A8(arg0 + 0x20, D_00513D70[0]);
        func_0020F0F8(arg0, 0x69);
        break;
    case 0x69:
        r = func_002491A0(arg0 + 0x20);
        if (r != 0) {
            switch (r) {
            case 1:
                dance_set_state(arg0, 0x2726);
                break;
            case 2:
                dance_set_state(arg0, 0x2725);
                break;
            case 3:
                dance_set_state(arg0, 0x2723);
                break;
            case 4:
                func_0020F0F8(arg0, 0x6B);
                break;
            case 5:
                dance_set_state(arg0, 0x272D);
                break;
            }
        }
        break;
    case 0x6B:
        dance_set_state(arg0, 0x2730);
        break;
    case 0x6D:
        debug_printf((s32) D_00513D80);
        break;
    }
    debug_printf((s32)D_00513D90);
}

s128 func_00235410(s128, s128);
void func_00235860(s32, s32, s32, s32, s32);
extern u8 D_00513B08[];
extern u8 D_00513B18[];
extern u8 D_00513B28[];
extern u8 D_00513B38[];
extern u8 D_00513B48[];

void func_00211E68(s32 item) {
    /* The game fills this local command but never submits it. */
    struct { s32 type; u8 *data; s32 a, b; } command;

    s32 choice;
    switch (M2C_FIELD(item, s32 *, 0xC)) {
    case 0x64:
        func_00235860(1, 1, 0, 0, 0);
        M2C_FIELD(item, s32 *, 0xC) = 0x67;
        break;
    case 0x67:
        if (M2C_FIELD(item, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8(item, 0x69);
        }
        break;
    case 0x69:
        choice = M2C_FIELD(item, s32 *, 0xE0);
        command.type = 2;
        switch (choice) {
        case 2: command.data = D_00513B18; break;
        case 3: command.data = D_00513B28; break;
        case 4: command.data = D_00513B38; break;
        case 5: command.data = D_00513B48; break;
        case 1:
        default: command.data = D_00513B08; break;
        }
        command.a = command.b = 0;
        func_00235410(vec_words(4, 0, 0, 0), (s128) 0);
        func_00235410(vec_words(11, 0, 0, 0), (s128) 0);
        func_0020F0F8(item, 0x6B);
        break;
    case 0x6B:
        func_0020F0F8(item, 0x6D);
        break;
    case 0x6D:
    default:
        break;
    }
}

s32 channel_start(s32);
s32 channel_state(s32);
s32 screen_fill(s128);
Pair64 mes_make(s128, s128, s128);
void window_close(s32);
s32 func_002385D0(s32);
void mes_read_dvt(s32, s128);
s32 window_exists(s32);
void window_clear(s32);
extern s128 D_003EE0B0[];
extern s128 D_003EE0C0[];
extern s128 D_005138D0[];
extern s128 D_005138E0[];
extern s128 D_005138F0[];

void func_00210390(void *arg0) {
    Pair64 handle;
    union { s128 v; s32 w[4]; } result;
    s32 state;
    void *slot;

    state = M2C_FIELD(arg0, s32 *, 0xC);
    switch (state) {
    case 0x64:
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
        func_0020F0F8((s32) arg0, 0x67);
        break;
    case 0x67:
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8((s32) arg0, 0x69);
        }
        break;
    case 0x69:
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        func_00235860(M2C_FIELD(arg0, s32 *, 0xEC), 1, 0, 0, 0);
        func_00235410(vec_words(0xB, 0, 0, 0), (s128) 0);
        func_0020F0F8((s32) arg0, 0x6B);
        break;
    case 0x6B:
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8((s32) arg0, 0x6D);
        }
        break;
    case 0x6D:
        func_00235410(vec_words(6, 0, 0, 0), M2C_FIELD((void *)D_005138D0, s128 *, 0));
        func_0020F0F8((s32) arg0, 0x6F);
        break;
    case 0x6F:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x1E) {
            func_00235410(vec_words(0, 0, 0, 0), (s128) 0);
            func_00235410(vec_words(5, 0, 0, 0), (s128) 0);
            func_0020F0F8((s32) arg0, 0x74);
        }
        break;
    case 0x74:
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            handle = mes_make(M2C_FIELD((void *)D_005138E0, s128 *, 0), M2C_FIELD((void *)D_003EE0B0, s128 *, 0), M2C_FIELD((void *)D_003EE0C0, s128 *, 0));
            M2C_FIELD(arg0, Pair64 *, 0x30) = handle;
            mes_read_dvt((s32) (arg0 + 0x30), M2C_FIELD((void *)D_005138F0, s128 *, 0));
            func_0020F0F8((s32) arg0, 0x75);
        }
        break;
    case 0x75:
        if (channel_state(1) == 1) {
            channel_start(1);
        }
        slot = arg0 + 0x30;
        if (func_002385D0((s32) slot) != 0) {
            if (window_exists((s32) slot) != 0) {
                window_close((s32) slot);
            }
            window_clear((s32) slot);
            func_0020F0F8((s32) arg0, 0x76);
            func_00235410(vec_words(1, 0, 0, 0), (s128) 0);
        }
        break;
    case 0x76:
        result.v = func_00235410(vec_words(3, 0, 0, 0), (s128) 0);
        if ((s32) result.v == 1) {
            M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
            func_0020F0F8((s32) arg0, 0x78);
        }
        break;
    case 0x78:
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            dance_set_state((s32) arg0, 0x2725);
        }
        break;
    }
}

s32 sound_play(s32);
s128 func_002107A8(s32);
void *pad_data(s32);
extern s128 D_003EE270[];
extern s128 D_003EE280[];
extern s128 D_00513BB0[];
extern s128 D_00513BC0[];
extern s32 D_00535248;
extern s32 D_0053524C;

void func_00212000(s32 arg0) {
    Pair64 handle;
    union { s128 v; s32 word[4]; } result;
    s32 mode;
    s32 status;
    s32 state;
    s32 activeSlot;
    s32 slot;

    state = M2C_MEMBER(arg0, s32 *, 0xC);
    switch (state) {
    case 0x64:
        D_00535248 = 1;
        D_0053524C = 0;
        M2C_MEMBER(arg0, s32 *, 0xE4) = 3;
        M2C_MEMBER(arg0, s32 *, 0xF8) = 0;
        M2C_MEMBER(arg0, s32 *, 0xF4) = 0;
        M2C_MEMBER(arg0, s32 *, 0xF0) = 0;
        func_00235860(M2C_MEMBER(arg0, s32 *, 0xEC), M2C_MEMBER(arg0, s32 *, 0x1D0), M2C_MEMBER(arg0, s32 *, 0x270), M2C_MEMBER(arg0, s32 *, 0x274), 0);
        func_0020F0F8(arg0, 0x67);
        return;
    case 0x67:
        if (M2C_MEMBER(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8(arg0, 0x69);
        }
        break;
    case 0x69:
        if (M2C_MEMBER(arg0, s32 *, 0xEC) == 1) {
            func_00235410(vec_words(4, 0, 0, 0), (s128) 0);
        } else {
            s128 command = vec_words(6, M2C_MEMBER(arg0, s32 *, 0xE4) - 1, 0, 0);
            func_00235410(command, func_002107A8(arg0));
        }
        func_0020F0F8(arg0, 0x6B);
        break;
    case 0x6B:
        mode = M2C_MEMBER(arg0, s32 *, 0xEC);
        if (mode == 0) {
            func_00235410(vec_words(0, 0, 0, 0), (s128)0);
            func_00235410(vec_words(5, 0, 0, 0), (s128)0);
            func_00235410(vec_words(9, 0, 0, 0), (s128)0);
        }
        handle = mes_make(M2C_MEMBER((void *)D_00513BB0, s128 *, 0), M2C_MEMBER((void *)D_003EE270, s128 *, 0), M2C_MEMBER((void *)D_003EE280, s128 *, 0));
        {
            s64 x = handle.a, y = handle.b;
            M2C_FIELD(arg0, s64 *, 0x30) = x;
            M2C_FIELD(arg0, s64 *, 0x38) = y;
        }
        mes_read_dvt(arg0 + 0x30, M2C_MEMBER((void *)D_00513BC0, s128 *, 0));
        func_0020F0F8(arg0, 0x6D);
        break;
    case 0x6D:
        if (M2C_MEMBER(arg0, s32 *, 0x10) == FRAMES(0x384)) {
            activeSlot = arg0 + 0x30;
            if (window_exists(activeSlot) != 0) {
                window_close(activeSlot);
            }
        }
        if (M2C_MEMBER(arg0, s32 *, 0x10) >= FRAMES(0x79)) {
            if (M2C_MEMBER(pad_data(0), s32 *, 0x60) == 1) {
                func_00235410(vec_words(1, 0, 0, 0), (s128) 0);
                func_0020F0F8(arg0, 0x6F);
            }
            status = channel_state(1);
            if (status == 1) {
                func_00235410(vec_words(status, 0, 0, 0), (s128) 0);
                func_0020F0F8(arg0, 0x6F);
            }
        }
        break;
    case 0x6F:
        if (M2C_MEMBER(arg0, s32 *, 0x10) == 1) {
            sound_play(5);
        }
        slot = arg0 + 0x30;
        if (window_exists(slot) != 0) {
            window_close(slot);
        }
        result.v = func_00235410(vec_words(3, 0, 0, 0), (s128) 0);
        if (result.word[0] == 1) {
            s32 x = result.word[1], y = result.word[2];
            M2C_MEMBER(arg0, s32 *, 0xF0) = x;
            M2C_MEMBER(arg0, s32 *, 0xF4) = y;
            func_0020F0F8(arg0, BY_VERSION(0xCB, 0xC1));
        }
        break;
    case BY_VERSION(0xCB, 0xC1):
        D_00535248 = 0;
        dance_set_state(arg0, 0x2722);
        break;
    }
}
