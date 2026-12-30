#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s32 time;
    u8 pad4[0x6C];
    VecUnion pos;
    Handle first[3];
    Handle second[3];
    Handle marks[3];
    Handle signs[3];
    Handle third[3];
    Handle fourth[3];
    Handle row[5];
    Handle middle;
    Handle end;
    Handle back;
    Handle text;
    s32 unk230;
    u8 pad234[0x40C];
} State;

Handle WinAllocLocalMem(Handle, s32);
State *WinGetLocalMem(Handle);
s32 WinProcDef(Handle *, s128, s32, s128);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
s128 func_0020BE98(s128, s128, s128);
void func_00238590(Handle *);
s32 func_00249F10(Handle);
State *func_00249FA0(Handle, void *, s32, void *);
s32 func_0024B140(Handle *, void *, s128, s32, s32);
s128 func_0024C608(Handle);
void func_0026A5B0(Handle, s128, s32);
void func_0026A918(Handle, s32, s128);
void func_0026B2F8(Handle);
void func_0026B328(Handle);
s128 func_0026B370(Handle);
void func_0026B3B8(Handle, s128);
void func_0026B578(Handle *, s128);
extern u8 D_003EEA10[], D_00514478[], D_00515890[];
extern VecUnion D_003EEAB0[], D_003EEAC0[], D_003EEAD0[], D_003EEB60[], D_003EEB70[], D_003EEB80[], D_003EEB90[], D_003EEBA0[];
extern VecUnion D_003EEBB0[], D_003EEBC0[], D_003EEBD0[], D_003EEBE0[], D_003EEBF0[], D_003EEC00[], D_003EEC10[], D_003EEC20[], D_003EEC30[];
extern VecUnion D_00515AC0[], D_00515AD0[], D_00515AE0[], D_00515AF0[], D_00515B00[], D_00515B10[], D_00515B20[], D_00515B30[];
extern VecUnion D_00515B40[], D_00515B50[], D_00515B60[], D_00515B70[], D_00515BA0[], D_00515BB0[], D_00515BC0[], D_00515BD0[];
extern VecUnion D_00515BE0[], D_00515BF0[], D_00515C00[], D_00515C10[], D_00515C40[], D_00515C50[], D_00515C60[], D_00515C70[];
extern VecUnion D_00515C80[], D_00515C90[], D_00515CA0[], D_00515CB0[], D_00515CC0[], D_00515CD0[], D_00515CE0[], D_00515CF0[];
extern VecUnion D_00515D20[], D_00515D30[], D_00515D40[], D_00515D50[], D_00515D60[], D_00515D70[], D_00515D80[], D_00515D90[];
extern VecUnion D_00515DA0[], D_00515DB0[], D_00515DC0[], D_00515DD0[], D_00515E00[], D_00515E10[], D_00515E20[], D_00515E30[];
extern VecUnion D_00515E40[], D_00515E50[];
extern f32 D_00535300, D_00535304;

/* The window of the briefing: it places the pictures around the text each frame. */
s32 WinProcBrief(Handle window, s128 message, s32 kind, s128 value) {
    switch (func_0024B140(&window, D_003EEA10, message, kind, 5)) {
    case 0: {
        State *self = func_00249FA0(WinAllocLocalMem(window, sizeof(State)), D_00514478, 0x17BA, D_00515890);

        self->time = 0;
        self->pos.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        break;
    }
    case 1: {
        State *self = WinGetLocalMem(window);
        s32 i, j, k, m, n;

        self->time++;
        self->pos.v = func_0024C608(window);
        if (func_00249F10(self->back)) {
            func_0026B3B8(self->back, vec_add(self->pos.v, D_003EEAC0[0].v));
            func_0026A918(self->back, 2, D_003EEAD0[0].v);
        }
        D_003EEB60[0].v = func_0020BE98(D_00515AC0[0].v, D_00515AD0[0].v, D_003EEB60[0].v);
        D_003EEB70[0].v = func_0020BE98(D_00515AE0[0].v, D_00515AF0[0].v, D_003EEB70[0].v);
        for (i = 0; i < 3; i++) {
            func_0026B3B8(self->first[i], vec_add(vec_add(D_003EEB60[0].v, self->pos.v), vec_set(D_003EEB60[0].f[2] * i, 0.0f, 0.0f, 0.0f)));
            func_0026A918(self->first[i], 2, D_003EEB70[0].v);
        }
        {
            VecUnion shift, size;

            shift.v = func_0020BE98(D_00515B00[0].v, D_00515B10[0].v, vec_set(D_003EEB60[0].f[2] * 3.0f, 0.0f, 0.0f, 0.0f));
            size.v = func_0020BE98(D_00515B20[0].v, D_00515B30[0].v, D_003EEB80[0].v);
            func_0026B3B8(self->end, vec_add(vec_add(vec_add(D_003EEB60[0].v, self->pos.v), shift.v), unit_w()));
            func_0026A918(self->end, 2, size.v);
        }
        D_003EEB90[0].v = D_003EEAB0[0].v;
        D_003EEB90[0].v = func_0020BE98(D_00515B40[0].v, D_00515B50[0].v, D_003EEB90[0].v);
        D_003EEBA0[0].v = func_0020BE98(D_00515B60[0].v, D_00515B70[0].v, D_003EEBA0[0].v);
        for (j = 0; j < 3; j++) {
            func_0026B3B8(self->second[j], vec_add(vec_add(D_003EEB90[0].v, self->pos.v), vec_set(D_003EEB90[0].f[2] * j, 0.0f, 0.0f, 0.0f)));
            func_0026A918(self->second[j], 2, D_003EEBA0[0].v);
        }
        func_0026B3B8(self->marks[0], vec_sub(func_0026B370(self->second[0]), func_0020BE98(D_00515BA0[0].v, D_00515BB0[0].v, vec_set(0.06f, 0.0f, 0.0f, 0.0f))));
        func_0026A918(self->marks[0], 2, func_0020BE98(D_00515BC0[0].v, D_00515BD0[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
        func_0026B3B8(self->signs[0], vec_sub(func_0026B370(self->marks[0]), func_0020BE98(D_00515BE0[0].v, D_00515BF0[0].v, vec_set(0.07f, 0.0f, 0.0f, 0.0f))));
        func_0026A918(self->signs[0], 2, func_0020BE98(D_00515C00[0].v, D_00515C10[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
        D_003EEBB0[0].v = D_003EEAB0[0].v;
        D_003EEBB0[0].f[1] += D_003EEAB0[0].f[3];
        D_003EEBB0[0].v = func_0020BE98(D_00515C40[0].v, D_00515C50[0].v, D_003EEBB0[0].v);
        D_003EEBC0[0].v = func_0020BE98(D_00515C60[0].v, D_00515C70[0].v, D_003EEBC0[0].v);
        for (k = 0; k < 3; k++) {
            func_0026B3B8(self->third[k], vec_add(vec_add(D_003EEBB0[0].v, self->pos.v), vec_set(D_003EEBB0[0].f[2] * k, 0.0f, 0.0f, 0.0f)));
            func_0026A918(self->third[k], 2, D_003EEBC0[0].v);
        }
        func_0026B3B8(self->marks[1], vec_sub(func_0026B370(self->third[0]), func_0020BE98(D_00515C80[0].v, D_00515C90[0].v, vec_set(0.06f, 0.0f, 0.0f, 0.0f))));
        func_0026A918(self->marks[1], 2, func_0020BE98(D_00515CA0[0].v, D_00515CB0[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
        func_0026B3B8(self->signs[1], vec_sub(func_0026B370(self->marks[1]), func_0020BE98(D_00515CC0[0].v, D_00515CD0[0].v, vec_set(0.07f, 0.0f, 0.0f, 0.0f))));
        func_0026A918(self->signs[1], 2, func_0020BE98(D_00515CE0[0].v, D_00515CF0[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
        D_003EEBD0[0].v = D_003EEAB0[0].v;
        D_003EEBD0[0].f[1] += D_003EEAB0[0].f[3] * 2.0f;
        D_003EEBD0[0].v = func_0020BE98(D_00515D20[0].v, D_00515D30[0].v, D_003EEBD0[0].v);
        D_003EEBE0[0].v = func_0020BE98(D_00515D40[0].v, D_00515D50[0].v, D_003EEBE0[0].v);
        for (m = 0; m < 3; m++) {
            func_0026B3B8(self->fourth[m], vec_add(vec_add(D_003EEBD0[0].v, self->pos.v), vec_set(D_003EEBD0[0].f[2] * m, 0.0f, 0.0f, 0.0f)));
            func_0026A918(self->fourth[m], 2, D_003EEBE0[0].v);
        }
        func_0026B3B8(self->marks[2], vec_sub(func_0026B370(self->fourth[0]), func_0020BE98(D_00515D60[0].v, D_00515D70[0].v, vec_set(0.06f, 0.0f, 0.0f, 0.0f))));
        func_0026B578(&self->marks[2], func_0020BE98(D_00515D80[0].v, D_00515D90[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
        func_0026B3B8(self->signs[2], vec_sub(func_0026B370(self->marks[2]), func_0020BE98(D_00515DA0[0].v, D_00515DB0[0].v, vec_set(0.07f, 0.0f, 0.0f, 0.0f))));
        func_0026B578(&self->signs[2], func_0020BE98(D_00515DC0[0].v, D_00515DD0[0].v, vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
        if (self->unk230 == 0) {
            VecUnion at;

            at.v = vec_add(vec_set(self->pos.f[0] * 512.0f, self->pos.f[1] * 220.0f, 0.0f, 0.0f), D_003EEBF0[0].v);
        }
        D_003EEC00[0].v = func_0020BE98(D_00515E00[0].v, D_00515E10[0].v, D_003EEC00[0].v);
        D_003EEC10[0].v = func_0020BE98(D_00515E20[0].v, D_00515E30[0].v, D_003EEC10[0].v);
        D_003EEC30[0].v = func_0020BE98(D_00515E40[0].v, D_00515E50[0].v, D_003EEC30[0].v);
        D_00535300 = D_003EEC30[0].f[0];
        D_00535304 = D_003EEC30[0].f[1];
        for (n = 0; n < 5; n++) {
            s32 place = 4 - n;

            func_0026B3B8(self->row[place], vec_add(vec_add(vec_add(self->pos.v, D_003EEC00[0].v), vec_set(n * D_00535300, 0.0f, 0.0f, 0.0f)),
                n < 3 ? vec_set(0.0f, 0.0f, 0.0f, 0.0f) : vec_set(D_00535304, 0.0f, 0.0f, 0.0f)));
            func_0026A918(self->row[place], 2, D_003EEC10[0].v);
            func_0026A918(self->row[place], 1, D_003EEC20[0].v);
            func_0026B3B8(self->middle, vec_scale(vec_add(func_0026B370(self->row[2]), func_0026B370(self->row[1])), 0.5f));
            func_0026A918(self->middle, 1, D_003EEC20[0].v);
        }
        break;
    }
    case 2: {
        State *self = WinGetLocalMem(window);
        s32 i;

        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->first[i]) == 1) {
                func_0026B2F8(self->first[i]);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->second[i]) == 1) {
                func_0026B2F8(self->second[i]);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->marks[i]) == 1) {
                func_0026B2F8(self->marks[i]);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->signs[i]) == 1) {
                func_0026B2F8(self->signs[i]);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->third[i]) == 1) {
                func_0026B2F8(self->third[i]);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->fourth[i]) == 1) {
                func_0026B2F8(self->fourth[i]);
            }
        }
        for (i = 0; i < 5; i++) {
            if (func_00249F10(self->row[i]) == 1) {
                func_0026B2F8(self->row[i]);
            }
        }
        if (func_00249F10(self->middle)) {
            func_0026B2F8(self->middle);
        }
        if (func_00249F10(self->end)) {
            func_0026B2F8(self->end);
        }
        if (func_00249F10(self->text)) {
            func_00238590(&self->text);
        }
        func_0026B328(self->back);
        return WinProcDef(&window, message, kind, value);
    }
    case 4: {
        State *self = WinGetLocalMem(window);
        VecUnion size;
        s32 i;

        size.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        if (func_00249F10(self->back)) {
            func_0026A5B0(self->back, size.v, 2);
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->first[i]) == 1) {
                func_0026A5B0(self->first[i], size.v, 2);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->second[i]) == 1) {
                func_0026A5B0(self->second[i], size.v, 2);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->marks[i]) == 1) {
                func_0026A5B0(self->marks[i], size.v, 2);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->signs[i]) == 1) {
                func_0026A5B0(self->signs[i], size.v, 2);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->third[i]) == 1) {
                func_0026A5B0(self->third[i], size.v, 2);
            }
        }
        for (i = 0; i < 3; i++) {
            if (func_00249F10(self->fourth[i]) == 1) {
                func_0026A5B0(self->fourth[i], size.v, 2);
            }
        }
        for (i = 0; i < 5; i++) {
            if (func_00249F10(self->row[i]) == 1) {
                func_0026A5B0(self->row[i], size.v, 2);
            }
        }
        if (func_00249F10(self->middle)) {
            func_0026A5B0(self->middle, size.v, 2);
        }
        if (func_00249F10(self->end)) {
            func_0026A5B0(self->end, size.v, 2);
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 3: {
        VecUnion place;

        place.v = value;
        WinSetPos(&window, vec_set(place.f[0], place.f[1], 0.0f, 0.0f));
        WinSetSize(&window, vec_set(place.f[2], place.f[3], 0.0f, 0.0f));
        break;
    }
    }
    return WinProcDef(&window, message, kind, value);
}
