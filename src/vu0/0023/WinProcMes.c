#include "common.h"
#include "version.h"
#include "float_minmax.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "game.h"

/* The names are guesses. */
typedef struct Mes {
    void (*step)(struct Mes *);
    void (*unk4)(struct Mes *);
    void (*unk8)(struct Mes *, s32);
#ifdef VERSION_SCPS_15025
    void (*unkC)(struct Mes *, s32, s32, s32);
#else
    void (*unkC)(struct Mes *, s32, s32, s32, s32);
#endif
    Handle window;
    u8 pad20[0x10];
    VecUnion name;
    u8 pad40[0x40];
    u16 unk80;
    u8 pad82[6];
    u16 unk88;
    u16 unk8A;
    u8 pad8C[4];
    u16 unk90;
    u16 is_colored;
    u8 pad94[0xC];
    f32 unkA0;
    u8 padA4[0xBC];
    u16 unk160;
    u8 pad162[0x42];
    f32 time;
    s32 face;
    u8 pad1AC[0x14];
    VecUnion unk1C0;
    Handle layers[2];
    Handle unk1F0;
    u16 unk200;
    u16 unk202;
    u8 pad204[0xC];
    VecUnion color;
    VecUnion unk220;
    VecUnion unk230;
#ifdef VERSION_SCPS_15025
    u8 pad240[0x10];
#else
    u8 pad240[0x5244];
    s8 unk5484;
    u8 pad5485[0xB];
    VecUnion zoom;
#endif
} Mes;

typedef struct {
    s64 a, b;
} Name;

typedef union {
    Name name;
    s32 w[4];
    f32 f[4];
    s128 v;
} Data;

Handle WinAllocLocalMem(Handle, s32);
Handle WinAllocSpBMP(Handle);
Mes *WinGetLocalMem(Handle);
s128 WinGetPos(Handle);
Handle WinGetSpBMP(Handle);
s32 WinPostMsg(Handle *, s128, s32, s128);
s32 WinProcDef(Handle *, s128, s32, s128);
void WinSetPos(Handle *, s128);
#ifdef VERSION_SCPS_15025
void CMesWin_OnGetTexInfo(Mes *, s32, s32, s32);
#else
void CMesWin_OnGetTexInfo(Mes *, s32, s32, s32, s32);
#endif
s32 func_0018C860(s32, s32, s128);
s32 sound_play(s32);
s128 func_0020BF90(s128, s128, s128);
void memory_clear(void *, s32);
void debug_printf(const char *, ...);
s32 func_002243B0(s128, s128, s32, s32);
void func_00236338(Mes *, s32);
void func_00236448(Mes *);
void func_002364A8(Mes *);
void func_00236CB8(Mes *);
void mes_3d_cont_command(Mes *, s32, s32);
void mes_update_text(Mes *, s128);
#ifndef VERSION_SCPS_15025
void mes_create(Mes *);
#endif
void func_00239680(Mes *, s128);
void mes_effect_shot_zoom(Mes *);
void mes_effect_fade_out(Mes *, s128);
void func_00239838(Mes *);
void mes_color_changed(Mes *, s128);
void mes_iso_8859_1(Mes *, s128);
void func_0023A290(Mes *);
void mes_update(Mes *);
void mes_boot_msg_monitor(void *);
s32 window_exists(Handle);
Mes *win_memory_checked(Handle, void *, s32, void *);
s32 win_message_id(Handle *, void *, s128, s32, s32);
s32 win_post(Handle *, s128, s128);
void delay_make(Handle, s128, s32, s128, s32);
s128 window_rect(Handle);
void func_0026A4C0(Handle, u16, u16, u16, u16);
void sprite_window_set_color(Handle, s128);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
void sprite_window_set_texture(Handle, s32);
Handle sprite_window_make(s32, u16, u16, u16, u16);
void window_kill(Handle);
s128 func_0026B370(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B578(Handle *, s128);
void sprite_window_set_depth(Handle, f32);
void func_0026B9C8(Handle *, u8);
extern u8 D_0048BDF0[], D_00518FD0[], D_005190A0[], D_00535528[];
extern s32 D_0048C1A0[], D_0048C1B8[], D_0048C1C0[];
extern const char D_00518FE0[];
extern Name D_00519000[];
extern VecUnion D_0048C190[], D_0048C1D0[], D_00519010[], D_00519020[], D_00519030[], D_00519040[], D_00519080[], D_00519090[];

#ifdef VERSION_SCPS_15025
Handle window_none(void);
void func_00235EE8(s32);
void func_00237130(void *);
#endif

/* The window of a message: the text, the picture of who speaks and its layers. */
s32 WinProcMes(Handle window, s128 message, s32 kind, s128 value) {
    switch (win_message_id(&window, D_0048BDF0, message, kind, BY_VERSION(29, 20))) {
    case 2: {
        Mes *self = win_memory_checked(WinAllocLocalMem(window, sizeof(Mes)), D_00535528, EUROPE(BY_VERSION(0x557, 0x476), 0x556), D_00518FD0);
#ifdef VERSION_SCPS_15025
        f32 zero;
#endif

        memory_clear(self, sizeof(Mes));
        self->step = func_00236CB8;
#ifdef VERSION_SCPS_15025
        M2C_FIELD(self, f32 *, 0x50) = 0.0f;
#endif
        self->unk4 = func_002364A8;
        self->unk8 = func_00236338;
        self->unkC = CMesWin_OnGetTexInfo;
#ifdef VERSION_SCPS_15025
        zero = M2C_FIELD(self, f32 *, 0x50);
#endif
        self->window = window;
#ifdef VERSION_SCPS_15025
        M2C_FIELD(self, s32 *, 0x4C) = 0;
        M2C_FIELD(self, s128 *, 0x60) = vec_set(zero, zero, zero, zero);
        M2C_FIELD(self, s32 *, 0x118) = 0x5555;
        M2C_FIELD(self, s128 *, 0x210) = vec_splat(128.0f);
        M2C_FIELD(self, s16 *, 0x80) = 0;
        M2C_FIELD(self, s16 *, 0x82) = 0;
        M2C_FIELD(self, f32 *, 0xA0) = 1.0f;
        M2C_FIELD(self, f32 *, 0x9C) = 1.0f;
        M2C_FIELD(self, s16 *, 0x86) = 0;
        M2C_FIELD(self, s16 *, 0x84) = 0;
        M2C_FIELD(self, s16 *, 0x112) = 0;
        M2C_FIELD(self, s32 *, 0x114) = 0;
        M2C_FIELD(self, s16 *, 0x160) = 0;
        M2C_FIELD(self, s16 *, 0x88) = 0;
        M2C_FIELD(self, s16 *, 0x8C) = 0;
        M2C_FIELD(self, s16 *, 0x8E) = 0;
        M2C_FIELD(self, s16 *, 0x90) = 0;
        M2C_FIELD(self, s16 *, 0x92) = 0;
        M2C_FIELD(self, s16 *, 0x8A) = 0;
        func_00237130(self);
        func_00235EE8((s32) self);
        M2C_FIELD(self, f32 *, 0x1A0) = 1.0f;
        M2C_FIELD(self, s32 *, 0x1A8) = -1;
        M2C_FIELD(self, Handle *, 0x1B0) = window_none();
        M2C_FIELD(self, s128 *, 0x1C0) = vec_set(0.12f, -0.29f, zero, zero);
        M2C_FIELD(self, Handle *, 0x1D0) = M2C_FIELD(self, Handle *, 0x1E0) = M2C_FIELD(self, Handle *, 0x1F0) = window_none();
        M2C_FIELD(self, s16 *, 0x200) = 0;
        M2C_FIELD(self, s16 *, 0x202) = 0;
#else
        mes_create(self);
#endif
        return WinProcDef(&window, message, kind, value);
    }
#ifndef VERSION_SCPS_15025
    case 28: {
        Mes *self = WinGetLocalMem(window);
        VecUnion name;
        f64 x, y;

        name.v = self->name.v;
        x = low_float(value);
        y = low_float(prot3w(value));
        debug_printf(D_00518FE0, &name, x, y);
        self->zoom.v = value;
        func_00239680(self, value);
        func_0023A290(self);
        break;
    }
#endif
    case 3: {
        Mes *self = WinGetLocalMem(window);
        VecUnion data;

        data.v = value;
        self->unk8(self, data.w[0]);
        break;
    }
    case 4: {
        Mes *self = WinGetLocalMem(window);
        VecUnion data;
        s32 a, b, c;

        data.v = value;
        a = data.w[0];
        b = data.w[1];
        c = data.w[2];
        if (self->unk90 == 1) {
#ifdef VERSION_SCPS_15025
            self->unkC(self, a, b, c);
#else
            self->unkC(self, a, b, c, 0);
#endif
        }
        break;
    }
    case 11: {
        Mes *self = WinGetLocalMem(window);
        VecUnion data;

        data.v = value;
        if (self->unk88 == 0) {
            sound_play(data.w[0]);
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 9: {
        Mes *self = WinGetLocalMem(window);

        if (self->unk8A == 0) {
            VecUnion rect, at, shift;
            Data none;

            rect.v = window_rect(window);
            at.f[0] = rect.f[0] + rect.f[2];
            at.f[1] = rect.f[1] + rect.f[3];
            none.name = D_00519000[0];
            if (!vec_equal(self->unk220.v, D_00519010[0].v)) {
                self->unk230.v = func_0020BF90(self->unk220.v, D_00519020[0].v, none.v);
                if (vec_equal(self->unk230.v, none.v)) {
                    shift.v = self->unk230.v;
                } else {
                    shift.v = vec_sub(self->unk230.v, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                }
            } else {
                shift.v = self->unk230.v;
            }
            func_002243B0(vec_add(at.v, shift.v), D_0048C190[0].v, 0x1F, 0xFFFA);
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 10: {
        Mes *self = WinGetLocalMem(window);
        Data data;

        self->unk160 = 1;
        data.v = value;
        mes_3d_cont_command(self, data.w[0], data.w[1]);
        return WinProcDef(&window, message, kind, value);
    }
    case 0: {
        Mes *self = WinGetLocalMem(window);

        self->step(self);
        if (window_exists(WinGetSpBMP(window))) {
            WinPostMsg(&window, D_00519030[0].v, 6, (s128) 0);
        }
#ifndef VERSION_SCPS_15025
        mes_update(self);
#endif
        return WinProcDef(&window, message, kind, value);
    }
    case 5: {
        Mes *self = WinGetLocalMem(window);

        if (self->unk160 == 1) {
            func_0018C860(0x18, 0, (s128) 0);
        }
        func_00236448(self);
        return WinProcDef(&window, message, kind, value);
    }
    case 6: {
        Mes *self = WinGetLocalMem(window);
        Data data;

        data.w[0] = 0;
        data.w[1] = 0;
        data.w[2] = 0x2D;
        data.w[3] = 0;
        WinPostMsg(&window, D_00519040[0].v, 6, data.v);
        self->unk80 = 1;
        break;
    }
    case 1: {
        Mes *self = WinGetLocalMem(window);

        self->unk4(self);
        break;
    }
    case 7:
        WinGetLocalMem(window)->unkA0 = 1.0f;
        return WinProcDef(&window, message, kind, value);
    case 8:
        WinGetLocalMem(window)->unkA0 = 0.0f;
        return WinProcDef(&window, message, kind, value);
    case 12: {
        Mes *self = WinGetLocalMem(window);
        Handle picture;
        Data data;
        s32 face, row;
        Handle *to;

        data.v = value;
        self->time = 0.0f;
        picture = WinGetSpBMP(window);
        face = data.w[0];
        row = data.w[1];
        if (!window_exists(picture)) {
            picture = WinAllocSpBMP(window);
        }
        if (self->unk200 == 0) {
            win_post(&window, D_00519080[0].v, (s128) 0);
        }
        sprite_window_set_texture(picture, D_0048C1A0[face]);
        func_0026A4C0(picture, row * 0x60, 0, 0x60, 0x80);
        func_0026B9C8(&picture, 1);
        if (self->face != face) {
            sprite_window_set_color(picture, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
            func_0026B578(&picture, vec_set(D_003B20A0.width_ratio, 0.0001f, 0.0f, 0.0f));
            func_0026A918(picture, 3, vec_set(D_003B20A0.width_ratio, 0.0001f, 0.0f, 0.0f));
        } else {
            sprite_window_set_color(picture, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        }
        func_0026AA20(picture, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        to = &self->unk1F0;
        WinPostMsg(&window, D_00519090[0].v, 6, (s128) 0);
        sprite_window_set_depth(picture, 100.0f);
        self->face = face;
        /* matching device: keeps the address of unk1F0 after the calls above */
        do {
        } while (0);
        if (!window_exists(*to)) {
            Handle layer;
            Handle *made = &layer;

            *to = sprite_window_make(D_0048C1B8[0], 0, 0, 0x60, 0x80);
            layer = *to;
            func_0026B9C8(made, 1);
            func_0026AA20(*made, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            sprite_window_set_place(*made, func_0026B370(picture));
            sprite_window_set_depth(*made, 70.0f);
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 14: {
        Mes *self = WinGetLocalMem(window);
        Handle picture = WinGetSpBMP(window);
        s32 i;

        if (!window_exists(picture)) {
            delay_make(window, message, kind, value, 10);
            return WinProcDef(&window, message, kind, value);
        }
        if (!window_exists(self->layers[0]) && !window_exists(self->layers[1])) {
            for (i = 0; i < 2; i++) {
                Handle layer;

                self->layers[i] = sprite_window_make(D_0048C1C0[i], 0, 0, 0x60, 0x80);
                layer = self->layers[i];
                func_0026B9C8(&layer, 1);
                func_0026AA20(layer, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                sprite_window_set_place(layer, func_0026B370(picture));
                sprite_window_set_depth(layer, 100.0f - (i * 10 + 10));
            }
        }
        window_kill(self->unk1F0);
        {
            Handle layer;

            self->unk1F0 = sprite_window_make((s32) D_005190A0, 0x80, 0, 0x80, 0x80);
            layer = self->unk1F0;
            func_0026B9C8(&layer, 1);
            func_0026AA20(layer, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            sprite_window_set_place(layer, vec_add(func_0026B370(picture), vec_set(D_003B20A0.width_ratio * 0.03125f, 0.0f, 0.0f, 0.0f)));
            sprite_window_set_depth(layer, 70.0f);
        }
        break;
    }
    case 13: {
        Mes *self = WinGetLocalMem(window);
        Handle picture = WinGetSpBMP(window);
        s32 frame, i;

        window_exists(picture);
        self->time += 1.0f;
        func_0026A918(picture, 3, D_0048C1D0[0].v);
        sprite_window_set_place(picture, vec_add(WinGetPos(window), self->unk1C0.v));
        frame = self->time;
        frame = (frame >> 2) & 3;
        for (i = 0; i < 2; i++) {
            if (window_exists(self->layers[i])) {
                func_0026A4C0(self->layers[i], frame << 7, 0, 0x60, 0x80);
            }
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 15:
        if (window_exists(WinGetSpBMP(window))) {
            Data at;

            at.v = WinGetPos(window);
            at.f[0] = float_clamp(at.f[0], 0.19140625f, 1.0f);
            WinSetPos(&window, at.v);
        }
        break;
    case 16:
        WinGetLocalMem(window)->unk200 = 1;
        break;
    case 17:
        WinGetLocalMem(window)->unk202 = 1;
        break;
    case 19: {
        Mes *self = WinGetLocalMem(window);

        self->is_colored = 1;
        self->color.v = value;
        break;
    }
    case 18: {
        Mes *self = WinGetLocalMem(window);

        if (self->is_colored == 1) {
            Data data;

            data.v = value;
            set_colors((Sprite *) data.w[0], self->color.v);
        }
        break;
    }
#ifndef VERSION_SCPS_15025
    case 20:
        mes_iso_8859_1(WinGetLocalMem(window), value);
        break;
    case 21:
        func_00239838(WinGetLocalMem(window));
        break;
    case 22:
        mes_color_changed(WinGetLocalMem(window), value);
        break;
    case 23: {
        Mes *self = WinGetLocalMem(window);

        if (vec_equal(self->unk220.v, value)) {
            mes_boot_msg_monitor(self);
        }
        break;
    }
    case 24:
        WinGetLocalMem(window)->unk5484 = 1;
        break;
    case 25:
        mes_update_text(WinGetLocalMem(window), value);
        break;
    case 26:
        mes_effect_fade_out(WinGetLocalMem(window), value);
        break;
    case 27:
        mes_effect_shot_zoom(WinGetLocalMem(window));
        break;
#endif
    }
    return WinProcDef(&window, message, kind, value);
}
