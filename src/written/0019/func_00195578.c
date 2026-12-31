#include "common.h"
#include "version.h"

typedef struct {
    u8 pad[0x2C];
    s32 index;
    u8 pad30[8];
    f32 x;
    f32 y;
#ifndef VERSION_SCPS_15025
    u8 pad40[8];
#endif
    s32 line;
#ifdef VERSION_SCPS_15025
    s32 unk44;
    u8 pad48[4];
    f32 unk4C;
    f32 unk50;
    u8 pad54[8];
    s32 unk5C;
    u8 pad60[0xC];
#else
    u8 pad4C[0x28];
#endif
    s32 state, pad78, count;
#ifdef VERSION_SCPS_15025
    u8 unused[8];
#endif
    u8 object[16];
#ifdef VERSION_SCPS_15025
    s32 unk90;
#endif
} Window;

typedef struct {
    u32 a, height, b, c;
} Line;

typedef struct {
    Line *lines;
    u8 rest[BY_VERSION(76, 60)];
} Text;

typedef union {
    s32 w[4];
    s128 q;
} Message;

extern Text D_003DCF04[];
extern s128 D_004F9890;
s32 window_exists(void *);
void WinPostMsg(void *, s128, s32, s128);

void func_00195578(Window *w) {
    Line *lines = D_003DCF04[w->index].lines;
    f32 initial = lines[1].height;
    f32 first;
    f32 scaled;
    f32 height;
    u32 lineHeight;
    Message msg;

    w->count++;
    w->state = 0;
    scaled = initial * (1.0f / SCREEN_HEIGHT);
    first = scaled * 0.5f;
    lineHeight = lines[w->line].height;
    w->x = 0.0f;
    height = lineHeight * (1.0f / SCREEN_HEIGHT);
    height *= 0.5f;
    w->y += (height + first + (1.0f / SCREEN_HEIGHT)) * 2.0f;
    if (window_exists(w->object)) {
        msg.w[0] = 0;
        msg.w[1] = 0;
        msg.w[2] = 41;
        msg.w[3] = 0;
        WinPostMsg(w->object, D_004F9890, 6, msg.q);
    }
}

#ifdef VERSION_SCPS_15025
typedef union {
    f32 f[4];
    s128 q;
} Rect;

s32 func_00238CE0(void *);
s128 window_inner_rect(void *);
void func_001950E8(Window *, u8 *, f32, f32, s32, s32, f32, f32, s32, s32);

/* Only in the Japanese version. In one file with func_00195578, which it calls: the branch in front of that call shows it. */
void func_JP_00195898(Window *w, u8 *line, s32 kind) {
    s32 step = 3;
    u8 *object;

    if (kind != 0) {
        step = 4;
        if (kind != 1) {
            step = 5;
            if (kind != 3) {
                step = (kind == 2) ? 6 : 0;
            }
        }
    }

    w->line = line[0];
    if (line[2] == 0) {
        w->unk4C = 1.0f;
    }
    object = w->object;
    if (func_00238CE0(object) == 1) {
        Rect rect;

        rect.q = window_inner_rect(object);
        if (w->x + 0.092f >= rect.f[0] + rect.f[2]) {
            func_00195578(w);
        }
    }
    func_001950E8(w, line, w->x, w->y, step, w->unk44, w->unk4C, w->unk50, w->unk5C, w->unk90);
}
#endif
