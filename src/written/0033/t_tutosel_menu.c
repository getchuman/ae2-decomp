#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "handle.h"
#include "version.h"

typedef struct { s128 name; s32 map; s32 pad_14[3]; } Place;
extern Place D_004DE800[];
extern s32 D_004DE810[];
/* matching device: let the assembler schedule the table load in a delay slot. */
TABLE_IN_THIS_FILE(D_004DE810, 0x1A0);
typedef struct { f32 x, y; s32 on; s32 pad_0C; } Mark;
typedef struct { s128 at; Mark mark; } Spot;
typedef struct { u8 pad_000[0x510]; Spot spot[12]; } Menu;
#define MENU ((Menu *) arg2)
#define SPAD(off) M2C_MEMBER((void *) 0x70003000, VecUnion *, off)
static inline s128 vec_float(f32 x) {
    s128 r;

    r = ppacw_0b(x);
    return ppacw_0b(r);
}
static inline void send_message_12(s32 who, VecUnion *m, s128 value, f32 last) {
    script_begin();
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
    script_push(value);
    script_push(vec_float(last));
    SCRIPT_RECEIVER(who)(who, 12, value);
    script_end();
}
s32 window_exists(s32);
s128 window_close(s32);
static inline void close(s32 window) {
    if (window_exists(window) != 0) {
        window_close(window);
    }
}
s32 object_find(s128);
s32 func_001DA6F8(s32);
static inline s32 actor(s128 name) {
    return func_001DA6F8(object_find(name));
}
s32 player_first(void);
s32 func_003357A8(s32, s128);
s128 object_direction(s32);
s128 object_position(s32);
static inline s128 towards40(s128 from, s128 to) {
    return vec_scale(vec_normalize(vec_sub(to, from)), 39.999997f);
}
void func_0032EFB8(s32, f32, f32);
void mode_request(s32);
void map_request(s32);
void func_0019E370(s32, s32);
s128 func_001AD390(s128, s128, s128, s128);
s128 sound_play(s32);
void channel_set_volume(s32, s32, s32);
void fade_start(s32, s32, s128);
void func_002389C0(s32, s32);
void mes_read_dvt(s32, s128);
void query_send_set_quick_close(s32);
s32 func_002491A0(s32);
void func_002499A8(s32, s128);
s32 win_post(s32, s128, s128);
void WinSetPos(s32, s128);
void WinSetSize(s32, s128);
void WinSetMargin(s32, s128);
s32 camera_kill(s32);
s32 camera_current(void);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);
void func_0032F078(s32);
s32 func_00333660(s32);
void func_003336A0(void);
f32 func_003336B8(s32);
void func_003358B0(s32, s32);
s32 func_00337B88(s128);
s128 func_00337BC8(s32);
void func_0033C288(s32, s32, s32);
void func_0033EEF8(s32);
void func_0033FBB8(s32, s32);
extern M2C_UNK D_00526490[];
extern M2C_UNK D_005264A0[];
extern M2C_UNK D_005264B0[];
extern M2C_UNK D_005264C0[];
extern M2C_UNK D_005264D0[];
extern M2C_UNK D_005264E0[];
extern M2C_UNK D_005264F0[];
extern M2C_UNK D_00526500[];
Handle mes_make(s128, s128, s128);
Handle query_make(s128);
Handle func_00249260(s32);
s32 query_send_set_cur(s32, s32);

s32 t_tutosel_menu(s32 arg0, s32 arg1, s32 arg2) {
    Handle first, window, made, part, box;
    s32 old, i, sign, next, picked;
    f32 push;
    s128 at, spot;
    Mark *q;

    M2C_FIELD(arg2, s32 *, 0x2CC) |= 1;
    if (M2C_FIELD(arg2, s32 *, 0x2E4) >= 4) {
        func_0033FBB8(arg0, arg2);
    }
    switch (M2C_FIELD(arg2, s32 *, 0x2E4)) {
    case 0:
        func_0033C288(0, 1, 1);
        M2C_FIELD(arg2, s32 *, 0x4FC) = 0;
        /* fallthrough */
    case 1:
        func_003357A8(0x70003210, object_direction(actor(M2C_FIELD(arg2, s128 *, 0x270))));
        SPAD(0x240).v = vec_add(object_position(actor(M2C_FIELD(arg2, s128 *, 0x270))), vec_with_y((s128) 0, 4.9999996f));
        SPAD(0x240).f[3] = 1.0f;
        send_message_12(player_first(), (VecUnion *) 0x70003210, (s128) 0, 0.0f);
        sound_play(0x2069);
        M2C_FIELD(arg2, s32 *, 0x2E4) = 3;
        break;
    case 3:
        if (func_00337B88(func_00337BC8(0)) != 0) {
            M2C_FIELD(arg2, s32 *, 0x2E4) = 2;
        }
        break;
    case 2:
        func_0033EEF8(arg2);
        first = mes_make(M2C_FIELD(D_00526490, s128 *, 0), vec_set(0.05f, 0.1f, 0.0f, 0.0f), vec_set(0.9f, 0.2f, 0.0f, 0.0f));
        copy_handle(arg2 + 0x420, &first);
        mes_read_dvt(arg2 + 0x420, M2C_FIELD(D_005264A0, s128 *, 0));
        func_003336A0();
        M2C_FIELD(arg2, s32 *, 0x2E4) = 4;
        /* fallthrough */
    case 4:
        old = M2C_FIELD(arg2, s32 *, 0x4FC);
        func_003358B0(arg2 + 0x510, 0xC);
        q = &MENU->spot[0].mark;
        for (i = 0; i < 12; i++, q += 2) {
            if (q->on != 0) {
                q->x -= 0.05f;
                q->y += 0.06f;
            }
        }
        push = func_003336B8(12);
        if (push != 0.0f) {
            sign = push < 0.0f ? 1 : -1;
            M2C_FIELD(arg2, f32 *, 0x4F8) = sign;
            do {
                M2C_FIELD(arg2, s32 *, 0x4FC) = (M2C_FIELD(arg2, s32 *, 0x4FC) - sign + 12) % 12;
            } while (MENU->spot[M2C_FIELD(arg2, s32 *, 0x4FC)].mark.on == 0);
            if (old != M2C_FIELD(arg2, s32 *, 0x4FC)) {
                if (window_exists(arg2 + 0x400) != 0) {
                    window_close(arg2 + 0x400);
                    window = mes_make(D_004DE800[M2C_FIELD(arg2, s32 *, 0x4FC)].name, vec_set(0.05f, 0.85f, 0.0f, 0.0f), vec_set(0.4f, 0.1f, 0.0f, 0.0f));
                    {
                        /* matching device: use separate base registers for the two stores. */
                        s64 a = ((s64 *) &window)[0];
                        s64 b = ((s64 *) &window)[1];

                        M2C_FIELD(arg2 + 0x400, s64 *, 0) = a;
                        M2C_FIELD(arg2, long *, 0x408) = b;
                    }
                    mes_read_dvt(arg2 + 0x400, M2C_FIELD(D_005264B0, s128 *, 0));
                }
            }
        }
        M2C_FIELD(arg2, f32 *, 0x4F8) *= 0.55f;
        if (float_abs(M2C_FIELD(arg2, f32 *, 0x4F8)) < 0.01f) {
            M2C_FIELD(arg2, f32 *, 0x4F8) = 0.0f;
        }
        {
            s32 off = M2C_FIELD(arg2, s32 *, 0x4FC) * 0x20 + 0x520;
            Mark *mark = (Mark *) (arg2 + off);

            func_0032EFB8(arg2 + 0x3E0, mark->x, mark->y);
        }
        if (func_00333660(0x6000) != 0) {
            M2C_FIELD(arg2, s32 *, 0x3C0) = 0;
            M2C_FIELD(arg2, s32 *, 0x2E4) = 5;
        }
        if (func_00333660(0x9000) != 0) {
            M2C_FIELD(arg2, s32 *, 0x3C0) = 1;
            M2C_FIELD(arg2, s32 *, 0x2E4) = 5;
        }
        break;
    case 5:
        if (M2C_FIELD(arg2, s32 *, 0x3C0) == 0) {
            M2C_FIELD(arg2, s32 *, 0x2E4) = 8;
        } else {
            func_003357A8(0x70003210, M2C_FIELD(arg2, s128 *, 0x60));
            SPAD(0x240).v = vec_add(M2C_FIELD(arg2, s128 *, 0), vec_with_y((s128) 0, 4.9999996f));
            SPAD(0x240).f[3] = 1.0f;
            send_message_12(player_first(), (VecUnion *) 0x70003210, (s128) 0, 0.0f);
            M2C_FIELD(arg2, s32 *, 0x2E4) = 6;
        }
        close(arg2 + 0x400);
        func_0032F078(arg2 + 0x3E0);
        break;
    case 6:
        func_0033C288(1, 1, 1);
        close(arg2 + 0x420);
        M2C_FIELD(arg2, s32 *, 0x2E4) = 7;
        M2C_FIELD(arg2, s32 *, 0x2CC) &= ~1;
        break;
    case 7:
        M2C_FIELD(arg2, s32 *, 0x2E4) = 0;
        return 1;
    case 8:
        at = object_position(actor(M2C_FIELD(arg2, s128 *, 0x3D0)));
        M2C_FIELD(arg2, s32 *, 0x4F0) = camera_current();
        M2C_FIELD(arg2, s32 *, 0x4F4) = low_word(func_001AD390(M2C_FIELD(D_005264C0, s128 *, 0), (s128) 0, (s128) 0, vec_words(5, 0, 0, 0)));
        spot = MENU->spot[M2C_FIELD(arg2, s32 *, 0x4FC)].at;
        camera_set_look(M2C_FIELD(arg2, s32 *, 0x4F4), vec_with_y(spot, low_float(prot3w(spot)) + 19.999999f));
        {
            s128 way = towards40(MENU->spot[M2C_FIELD(arg2, s32 *, 0x4FC)].at, at);

            camera_set_eye(M2C_FIELD(arg2, s32 *, 0x4F4), vec_add(MENU->spot[M2C_FIELD(arg2, s32 *, 0x4FC)].at, way));
        }
        camera_switch(M2C_FIELD(arg2, s32 *, 0x4F4), 0.7f, 0);
        made = query_make(M2C_FIELD(D_005264D0, s128 *, 0));
        {
            /* matching device: keep the high half in v0 while copying both halves twice. */
            register s64 b __asm__("$2") = ((s64 *) &made)[1];
            s64 a = ((s64 *) &made)[0];

            M2C_FIELD(arg2, s64 *, 0x418) = b;
            M2C_FIELD(arg2, s64 *, 0x410) = a;
            ((s64 *) &window)[1] = b;
            ((s64 *) &window)[0] = a;
        }
        query_send_set_cur(arg2 + 0x410, 1);
        query_send_set_quick_close(arg2 + 0x410);
        part = func_00249260((s32) &window);
        func_002389C0((s32) &part, 0);
        WinSetPos((s32) &part, vec_set(0.17f, 0.35f, 0.0f, 0.0f));
        WinSetSize((s32) &part, vec_set(0.673416f, 0.601785f, 0.0f, 0.0f));
        WinSetMargin((s32) &part, vec_set(0.07f, 0.1f, 0.0f, 0.0f));
        win_post((s32) &window, M2C_FIELD(D_005264E0, s128 *, 0), vec_set(0.63f, 0.0f, 0.0f, 0.0f));
        func_002499A8(arg2 + 0x410, M2C_FIELD(D_005264F0, s128 *, 0));
        close(arg2 + 0x420);
        box = mes_make(D_004DE800[M2C_FIELD(arg2, s32 *, 0x4FC)].name, vec_set(0.2f, 0.05f, 0.0f, 0.0f), vec_set(0.6f, 0.1f, 0.0f, 0.0f));
        copy_handle(arg2 + 0x400, &box);
        mes_read_dvt(arg2 + 0x400, M2C_FIELD(D_00526500, s128 *, 0));
        M2C_FIELD(arg2, s32 *, 0x2E4) = 9;
        /* fallthrough */
    case 9:
        picked = func_002491A0(arg2 + 0x410);
        switch (picked) {
        case 0:
            break;
        case 1:
            M2C_FIELD(arg2, s32 *, 0x504) = FRAMES(0x64);
            M2C_FIELD(arg2, s32 *, 0x3C0) = 0;
            fade_start(9, FRAMES(0x64), vec_words(0, 2, 0, 0));
            channel_set_volume(1, 0, M2C_FIELD(arg2, s32 *, 0x504));
            sound_play(0x39);
            M2C_FIELD(arg2, s32 *, 0x2E4) = 0xA;
            break;
        case 2:
            M2C_FIELD(arg2, s32 *, 0x3C0) = 1;
            M2C_FIELD(arg2, s32 *, 0x2E4) = 0xA;
            break;
        }
        break;
    case 10:
        if (M2C_FIELD(arg2, s32 *, 0x3C0) == 0) {
            if (--M2C_FIELD(arg2, s32 *, 0x504) == 0) {
                M2C_FIELD(arg2, s32 *, 0x2E4) = 0xB;
            }
        } else {
            camera_kill(M2C_FIELD(arg2, s32 *, 0x4F4));
            M2C_FIELD(arg2, s32 *, 0x4F4) = -1;
            camera_switch(M2C_FIELD(arg2, s32 *, 0x4F0), 0.7f, 0);
            close(arg2 + 0x400);
            M2C_FIELD(arg2, s32 *, 0x2E4) = 1;
        }
        break;
    case 11:
        map_request(D_004DE810[M2C_FIELD(arg2, s32 *, 0x4FC) * 8]);
        mode_request(3);
        func_0019E370(0, 0);
        return 1;
    }
    return 0;
}
