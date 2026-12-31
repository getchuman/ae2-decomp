#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "handle.h"
#include "mmi.h"
#include "sprite.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "game.h"

typedef struct { u8 b[0x10]; } Emit;
f32 random_fraction_signed(void);
s32 SH_PARTICLE_Alloc(Emit *);
void SH_PARTICLE_SetPos(Emit *, s128, s128);
void SH_PARTICLE_SetType(Emit *, s32);
extern f32 D_005353E8;
extern f32 D_005353EC;

void func_00229690(s128 arg0, s128 arg1) {
    s32 i;

    for (i = 0; i < D_005353E8; i++) {
        VecUnion pos, v;
        Emit e;
        f32 x, y;
        SH_PARTICLE_Alloc(&e);
        SH_PARTICLE_SetType(&e, 1);
        x = random_fraction_signed();
        y = random_fraction_signed();
        v.v = vec_set(x, y, random_fraction_signed(), 0.0f);
        v.v = vec_scale(v.v, D_005353EC);
        pos.v = vec_add(arg0, v.v);
        SH_PARTICLE_SetPos(&e, pos.v, arg1);
    }
}

/* The names are guesses from what the function does: a wavering colour behind, and four bars around the picture. */
typedef struct {
    u8 pad0[0x4];
    f32 time;
    u8 pad8[0x18];
    VecUnion size; /* the open part of the screen, 0 to 1 */
    u8 pad30[0x10];
    VecUnion color;
} Frame;

typedef struct {
    f32 x;
    f32 y;
} Border;

Sprite *sprite_new(s32);
f32 float_cos(f32);
extern VecUnion D_0046A890;
extern f32 D_005353F0;
extern f32 D_005353F4;
extern f32 D_005353F8;

static inline void set_kind(Sprite *sprite, s32 kind, s32 layer, s32 texture) {
    sprite->unk4 = kind;
    sprite->unk8 = layer;
    sprite->unkC = texture;
}

void saru_radar_draw_frame(Frame *self) {
    Border border;
    f32 time;
    f32 first;
    f32 second;
    f32 third;
    Sprite *back;
    s32 i;

    time = self->time * 2.0f * 3.1415926f * 0.01f;
    first = float_cos(time);
    second = float_cos(time * 0.14285714f - 1.5707963f);
    third = float_cos(time * 0.09090909f);
    D_005353F0 = D_005353F4 + D_005353F8 * first + D_005353F8 * 0.1f * second + D_005353F8 * 0.05f * third;
    D_0046A890.f[3] = float_cos((f32) (u32) ((s32) D_003B20A0.frame * 10) * 3.1415926f * 0.0055555553f) * 5.0f + 53.0f;
    back = sprite_new(2);
    set_colors(back, D_0046A890.v);
    back->unk4 = 1;
    border.x = (1.0f - self->size.f[0]) * 0.5f;
    border.y = (1.0f - self->size.f[1]) * 0.5f;
    for (i = 0; i < 4; i++) {
        Sprite *sprite = sprite_new(0);

        set_kind(sprite, 1, 0xA, -1);
        set_colors(sprite, self->color.v);
        ((VecUnion *)&sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        switch (i) {
        case 0:
            ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(1.0f / D_003B20A0.width_ratio, border.y, 0.0f, 0.0f);
            break;
        case 1:
            ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, 1.0f - border.y, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(1.0f / D_003B20A0.width_ratio, border.y, 0.0f, 0.0f);
            break;
        case 2:
            ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, border.y, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(border.x / D_003B20A0.width_ratio, 1.0f - border.y * 2.0f, 0.0f, 0.0f);
            break;
        case 3:
            ((VecUnion *)&sprite->unk10)->v = vec_set(1.0f - border.x, border.y, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(border.x / D_003B20A0.width_ratio, 1.0f - border.y * 2.0f, 0.0f, 0.0f);
            break;
        }
    }
}



/* Together with the functions before it: alone, the assembler of the time writes a wrong first word for the jump table in the Japanese version. */
extern s128 D_0046A8A0[];
extern s128 D_0046A8B0[];
extern s128 D_005179E0[];
extern s128 D_005179F0[];
extern s128 D_00517A00[];
extern s128 D_00517A10[];
extern s128 D_00517A20[];
extern s128 D_00517A30[];
extern s128 D_00517A40[];
extern s128 D_00517A50[];
extern s128 D_00517A60[];
extern s128 D_00517A70[];
extern s128 D_00517A80[];
extern s128 D_00517A90[];
extern s128 D_00517AA0[];
extern s128 D_00517AB0[];
extern s128 D_00517AC0[];
extern s128 D_00517AD0[];
Handle mes_make(s128, s128, s128);
s32 win_post(Handle *, s128, s128);
void WinSetPos(Handle *, s128);
s128 pixels_to_window(s32, s32);
void WinSetSize(Handle *, s128);
void WinSetMargin(Handle *, s128);
void mes_read_dvt(Handle *, s128);
void func_00238658(Handle *, s128);
void func_00229B80(u8 *arg0, s32 arg1, s128 arg2) {
    Handle h = mes_make(arg2, D_0046A8A0[0], D_0046A8B0[0]);
    win_post(&h, D_005179E0[0], D_005179F0[0]);
    win_post(&h, D_00517A00[0], vec_splat(128.0f));
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        WinSetPos(&h, pixels_to_window(0x10, 0x16C));
        WinSetSize(&h, vec_set(0.9375f, 0.114465f, 0.0f, 0.0f));
        WinSetMargin(&h, vec_set(0.115f, 0.035f, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
        mes_read_dvt(&h, D_00517A10[0]);
#endif
    } else {
        WinSetPos(&h, pixels_to_window(0x10, 0x15D));
        WinSetSize(&h, vec_set(0.9375f, 0.114465f, 0.0f, 0.0f));
        WinSetMargin(&h, vec_set(0.115f, 0.035f, 0.0f, 0.0f));
        mes_read_dvt(&h, D_00517A20[0]);
    }
    M2C_FIELD(arg0, Handle *, 0x650) = h;
    if (arg1 != -1) {
        VecUnion v;
        v.v = D_00517A30[0];
        switch (arg1) {
        case 0x6382:
            v.v = D_00517A40[0];
            break;
        case 0x6383:
            v.v = D_00517A50[0];
            break;
        case 0x6384:
            v.v = D_00517A60[0];
            break;
        case 0x6385:
            v.v = D_00517A70[0];
            break;
        case 0x6386:
            v.v = D_00517A80[0];
            break;
        case 0x6387:
            v.v = D_00517A90[0];
            break;
        case 0x6388:
            v.v = D_00517AA0[0];
            break;
        case 0x6389:
            v.v = D_00517AB0[0];
            break;
        case 0x638A:
            v.v = D_00517AC0[0];
            break;
        }
        func_00238658(&h, v.v);
    } else {
        func_00238658(&h, D_00517AD0[0]);
    }
}
