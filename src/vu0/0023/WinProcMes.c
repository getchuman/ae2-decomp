#include "common.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

/* The names are guesses. */
typedef struct Mes {
    void (*step)(struct Mes *);
    void (*unk4)(struct Mes *);
    void (*unk8)(struct Mes *, s32);
    void (*unkC)(struct Mes *, s32, s32, s32, s32);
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
    u8 pad240[0x5244];
    s8 unk5484;
    u8 pad5485[0xB];
    VecUnion zoom;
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
void CMesWin_OnGetTexInfo(Mes *, s32, s32, s32, s32);
s32 func_0018C860(s32, s32, s128);
s32 func_001B79C0(s32);
s128 func_0020BF90(s128, s128, s128);
void func_00221A20(void *, s32);
void func_00223480(const char *, ...);
s32 func_002243B0(s128, s128, s32, s32);
void func_00236338(Mes *, s32);
void func_00236448(Mes *);
void func_002364A8(Mes *);
void func_00236CB8(Mes *);
void func_00236E20(Mes *, s32, s32);
void func_00237498(Mes *, s128);
void func_00237520(Mes *);
void func_00239680(Mes *, s128);
void func_00239700(Mes *);
void func_002397B8(Mes *, s128);
void func_00239838(Mes *);
void func_00239910(Mes *, s128);
void func_00239BA0(Mes *, s128);
void func_0023A290(Mes *);
void func_0023A5F0(Mes *);
void func_0023B078(void *);
s32 func_00249F10(Handle);
Mes *func_00249FA0(Handle, void *, s32, void *);
s32 func_0024B140(Handle *, void *, s128, s32, s32);
s32 func_0024B318(Handle *, s128, s128);
void func_0024B578(Handle, s128, s32, s128, s32);
s128 func_0024C608(Handle);
void func_0026A4C0(Handle, u16, u16, u16, u16);
void func_0026A560(Handle, s128);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
void func_0026AB78(Handle, s32);
Handle func_0026AC68(s32, u16, u16, u16, u16);
void func_0026B328(Handle);
s128 func_0026B370(Handle);
void func_0026B3B8(Handle, s128);
void func_0026B578(Handle *, s128);
void func_0026B630(Handle, f32);
void func_0026B9C8(Handle *, u8);
extern f32 D_003B2164[];
extern u8 D_0048BDF0[], D_00518FD0[], D_005190A0[], D_00535528[];
extern s32 D_0048C1A0[], D_0048C1B8[], D_0048C1C0[];
extern const char D_00518FE0[];
extern Name D_00519000[];
extern VecUnion D_0048C190[], D_0048C1D0[], D_00519010[], D_00519020[], D_00519030[], D_00519040[], D_00519080[], D_00519090[];

/* The window of a message: the text, the picture of who speaks and its layers. */
s32 WinProcMes(Handle window, s128 message, s32 kind, s128 value) {
    switch (func_0024B140(&window, D_0048BDF0, message, kind, 29)) {
    case 2: {
        Mes *self = func_00249FA0(WinAllocLocalMem(window, 0x54A0), D_00535528, 0x557, D_00518FD0);

        func_00221A20(self, 0x54A0);
        self->step = func_00236CB8;
        self->unk4 = func_002364A8;
        self->unk8 = func_00236338;
        self->unkC = CMesWin_OnGetTexInfo;
        self->window = window;
        func_00237520(self);
        return WinProcDef(&window, message, kind, value);
    }
    case 28: {
        Mes *self = WinGetLocalMem(window);
        VecUnion name;
        f64 x, y;

        name.v = self->name.v;
        x = low_float(value);
        y = low_float(prot3w(value));
        func_00223480(D_00518FE0, &name, x, y);
        self->zoom.v = value;
        func_00239680(self, value);
        func_0023A290(self);
        break;
    }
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
            self->unkC(self, a, b, c, 0);
        }
        break;
    }
    case 11: {
        Mes *self = WinGetLocalMem(window);
        VecUnion data;

        data.v = value;
        if (self->unk88 == 0) {
            func_001B79C0(data.w[0]);
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 9: {
        Mes *self = WinGetLocalMem(window);

        if (self->unk8A == 0) {
            VecUnion rect, at, shift;
            Data none;

            rect.v = func_0024C608(window);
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
        func_00236E20(self, data.w[0], data.w[1]);
        return WinProcDef(&window, message, kind, value);
    }
    case 0: {
        Mes *self = WinGetLocalMem(window);

        self->step(self);
        if (func_00249F10(WinGetSpBMP(window))) {
            WinPostMsg(&window, D_00519030[0].v, 6, (s128) 0);
        }
        func_0023A5F0(self);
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
        if (!func_00249F10(picture)) {
            picture = WinAllocSpBMP(window);
        }
        if (self->unk200 == 0) {
            func_0024B318(&window, D_00519080[0].v, (s128) 0);
        }
        func_0026AB78(picture, D_0048C1A0[face]);
        func_0026A4C0(picture, row * 0x60, 0, 0x60, 0x80);
        func_0026B9C8(&picture, 1);
        if (self->face != face) {
            func_0026A560(picture, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
            func_0026B578(&picture, vec_set(D_003B20A0.unkC4, 0.0001f, 0.0f, 0.0f));
            func_0026A918(picture, 3, vec_set(D_003B20A0.unkC4, 0.0001f, 0.0f, 0.0f));
        } else {
            func_0026A560(picture, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        }
        func_0026AA20(picture, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        to = &self->unk1F0;
        WinPostMsg(&window, D_00519090[0].v, 6, (s128) 0);
        func_0026B630(picture, 100.0f);
        self->face = face;
        /* matching device: keeps the address of unk1F0 after the calls above */
        do {
        } while (0);
        if (!func_00249F10(*to)) {
            Handle layer;
            Handle *made = &layer;

            *to = func_0026AC68(D_0048C1B8[0], 0, 0, 0x60, 0x80);
            layer = *to;
            func_0026B9C8(made, 1);
            func_0026AA20(*made, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            func_0026B3B8(*made, func_0026B370(picture));
            func_0026B630(*made, 70.0f);
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 14: {
        Mes *self = WinGetLocalMem(window);
        Handle picture = WinGetSpBMP(window);
        s32 i;

        if (!func_00249F10(picture)) {
            func_0024B578(window, message, kind, value, 10);
            return WinProcDef(&window, message, kind, value);
        }
        if (!func_00249F10(self->layers[0]) && !func_00249F10(self->layers[1])) {
            for (i = 0; i < 2; i++) {
                Handle layer;

                self->layers[i] = func_0026AC68(D_0048C1C0[i], 0, 0, 0x60, 0x80);
                layer = self->layers[i];
                func_0026B9C8(&layer, 1);
                func_0026AA20(layer, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                func_0026B3B8(layer, func_0026B370(picture));
                func_0026B630(layer, 100.0f - (i * 10 + 10));
            }
        }
        func_0026B328(self->unk1F0);
        {
            Handle layer;

            self->unk1F0 = func_0026AC68((s32) D_005190A0, 0x80, 0, 0x80, 0x80);
            layer = self->unk1F0;
            func_0026B9C8(&layer, 1);
            func_0026AA20(layer, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            func_0026B3B8(layer, vec_add(func_0026B370(picture), vec_set(D_003B2164[0] * 0.03125f, 0.0f, 0.0f, 0.0f)));
            func_0026B630(layer, 70.0f);
        }
        break;
    }
    case 13: {
        Mes *self = WinGetLocalMem(window);
        Handle picture = WinGetSpBMP(window);
        s32 frame, i;

        func_00249F10(picture);
        self->time += 1.0f;
        func_0026A918(picture, 3, D_0048C1D0[0].v);
        func_0026B3B8(picture, vec_add(WinGetPos(window), self->unk1C0.v));
        frame = self->time;
        frame = (frame >> 2) & 3;
        for (i = 0; i < 2; i++) {
            if (func_00249F10(self->layers[i])) {
                func_0026A4C0(self->layers[i], frame << 7, 0, 0x60, 0x80);
            }
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 15:
        if (func_00249F10(WinGetSpBMP(window))) {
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
    case 20:
        func_00239BA0(WinGetLocalMem(window), value);
        break;
    case 21:
        func_00239838(WinGetLocalMem(window));
        break;
    case 22:
        func_00239910(WinGetLocalMem(window), value);
        break;
    case 23: {
        Mes *self = WinGetLocalMem(window);

        if (vec_equal(self->unk220.v, value)) {
            func_0023B078(self);
        }
        break;
    }
    case 24:
        WinGetLocalMem(window)->unk5484 = 1;
        break;
    case 25:
        func_00237498(WinGetLocalMem(window), value);
        break;
    case 26:
        func_002397B8(WinGetLocalMem(window), value);
        break;
    case 27:
        func_00239700(WinGetLocalMem(window));
        break;
    }
    return WinProcDef(&window, message, kind, value);
}
