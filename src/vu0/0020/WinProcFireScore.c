#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s16 x, y;
} Point;

typedef struct {
    s16 from, to;
} Line;

/* A figure of lines between points. The last line has -1 as its first point. */
typedef struct {
    Point points[14];
    Line lines[14];
} __attribute__((aligned(16))) Figure;

typedef struct {
    s32 time;
    u8 pad4[0x1C];
    s128 matrix[4];
    s32 figure;
    u8 pad64[0xC];
    s128 offset;
} State;

Handle WinAllocLocalMem(Handle, s32);
State *WinGetLocalMem(Handle);
void WinKill(Handle *);
void WinProcDef(Handle *, s128, s32, s128);
void fire_score_update(void *, f32, f32);
s128 dvt_send_read_value(s128, s128, s128);
void debug_printf(void *, ...);
s32 win_message_id(Handle *, void *, s128, s32, s32);
State *win_memory_checked(Handle, void *, s32, void *);
extern Figure D_003EDBD0[];
extern u8 D_003EE030[], D_005136C0[], D_005136D0[], D_005136E8[];
extern s128 D_00513710[], D_00513720[];
extern f32 D_00535280;


/*
 * The window that draws a figure of lines dot by dot. The dots of all lines are numbered: each step shows the next one,
 * and after 70 steps all of them together, and the window goes away.
 */
void WinProcFireScore(Handle window, s128 message, s32 kind, s128 value) {
    switch (win_message_id(&window, D_003EE030, message, kind, 4)) {
    case 2: {
        State *state = win_memory_checked(WinAllocLocalMem(window, 0x80), D_005136C0, EUROPE(BY_VERSION(0x991, 0x902), 0x90D), D_005136D0);

        state->time = 0;
        state->offset = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        WinProcDef(&window, message, kind, value);
        return;
    }
    case 3:
        WinGetLocalMem(window)->offset = value;
        WinProcDef(&window, message, kind, value);
        return;
    case 0: {
        State *state = WinGetLocalMem(window);
        s32 count = 0;
        s32 end = 0x46;
        s32 i;
        Figure *figure;

        state->time++;
        debug_printf(D_005136E8, state->time);
        figure = &D_003EDBD0[state->figure];
        D_00535280 = low_float(dvt_send_read_value(D_00513710[0], D_00513720[0], vec_set(40.0f, 0.0f, 0.0f, 0.0f)));
        for (i = 0; figure->lines[i].from != -1; i++) {
            VecUnion from, to, length, at;
            f32 step, part;

            from.v = vec_scale(vec_set(figure->points[figure->lines[i].from].x, figure->points[figure->lines[i].from].y, 0.0f, 0.0f), 5.0f);
            to.v = vec_scale(vec_set(figure->points[figure->lines[i].to].x, figure->points[figure->lines[i].to].y, 0.0f, 0.0f), 5.0f);
            from.v = vec_add(from.v, state->offset);
            to.v = vec_add(to.v, state->offset);
            length.v = vec_length(vec_sub(from.v, to.v));
            step = D_00535280 / length.f[0];
            for (part = 0.0f; part < 1.0f; part += step) {
                at.v = vec_lerp(from.v, to.v, part);
                count++;
                if (state->time == count || state->time == end) {
                    f32 x = at.f[0] + 256.0f;
                    f32 y = at.f[1] + 240.0f;

                    x -= 160.0f;
                    y -= 160.0f;
                    fire_score_update(state->matrix, x, y);
                }
            }
        }
        if (state->time == end) {
            WinKill(&window);
        }
        WinProcDef(&window, message, kind, value);
        return;
    }
    case 1:
        WinProcDef(&window, message, kind, value);
        return;
    }
    WinProcDef(&window, message, kind, value);
}
