#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x30];
    Handle window;
    u8 pad40[0x160];
    Handle lines[6];
    Handle shadows[6];
    u8 pad260[0x10];
    Handle at270[6];
    Handle at2D0[6];
    Handle at330[BY_VERSION(6, 5)];
    u8 pad390[0xB0];
    s32 unk440;
} Panel;
typedef struct {
    Handle handle;
    u8 pad10[0x30];
} Row;
typedef struct {
    u8 pad0[0x1D0];
    Row rows[6];
} Local;

s32 WinGetLocalMem(s32);
s32 window_exists(Handle);
s32 func_0024D6D0(s32, s32);
void func_0026A5B0(Handle, s128, s32);
void func_0026ABF8(Handle, s128);
s128 func_0026B370(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B700(Handle, s32, s128);
void func_0026CA10(Handle, s128);
void func_0026CA50(Handle, f32);
void timer_window_set_color(Handle, s128);
void func_0026CBF0(Handle, f32);
void func_0026CC30(Handle);
extern s128 D_0048D8F0[];
extern s128 D_0048D900[];
extern s128 D_0048D910[];
extern s128 D_0048D920[];
extern VecUnion D_0048D930;

/* Places the six rows of a list with their three pictures and two lines each, and lights up the chosen one. */
void func_0025F598(Panel *self) {
    VecUnion end, place;
    Handle row, line, shadow;
    Local *local;
    s128 color, shade;
    s32 i;

    local = (Local *) WinGetLocalMem((s32) &self->window);
    for (i = 0; i < 6; i++) {
        color = func_0024D6D0(self->unk440, i + 1) ? vec_splat(1.0f) : vec_set(0.2f, 0.2f, 0.2f, 1.0f);
        shade = vec_scale(func_0024D6D0(self->unk440, i + 1) ? vec_splat(1.0f) : vec_set(0.0f, 0.0f, 0.0f, 0.0f), 128.0f);
        place.v = vec_mul(vec_set(166.0f, i * 58.0f + 34.0f, 0.0f, 0.0f), vec_set(1.0f / 512.0f, 0.0022727273f, 0.0f, 0.0f));
        row = local->rows[i].handle;
        func_0026ABF8(row, unit_w());
        func_0026B700(row, 0, place.v);
        func_0026ABF8(self->at270[i], unit_w());
        sprite_window_set_place(self->at270[i], vec_sub_xyz(place.v, D_0048D8F0[0]));
        func_0026A5B0(self->at270[i], color, 1);
        func_0026ABF8(self->at2D0[i], unit_w());
        sprite_window_set_place(self->at2D0[i], vec_sub_xyz(place.v, D_0048D900[0]));
        func_0026A5B0(self->at2D0[i], color, 1);
        func_0026ABF8(self->at330[i], unit_w());
        sprite_window_set_place(self->at330[i], vec_sub_xyz(place.v, D_0048D910[0]));
        func_0026A5B0(self->at330[i], color, 1);
        window_exists(row);
        line = self->lines[i];
        place.v = end.v = func_0026B370(row);
        end.v = vec_add(place.v, D_0048D920[0]);
        func_0026CA10(line, end.v);
        func_0026CA50(line, D_0048D930.f[0]);
        func_0026CBF0(line, D_0048D930.f[1]);
        func_0026CC30(line);
        timer_window_set_color(line, shade);
        shadow = self->shadows[i];
        end.v = func_0026B370(row);
        end.v = vec_add(end.v, D_0048D920[0]);
        func_0026CA10(shadow, vec_add(end.v, vec_set(0.0f, D_0048D930.f[2], 0.0f, 0.0f)));
        func_0026CA50(shadow, D_0048D930.f[0]);
        func_0026CBF0(shadow, D_0048D930.f[1]);
        timer_window_set_color(shadow, shade);
    }
}
