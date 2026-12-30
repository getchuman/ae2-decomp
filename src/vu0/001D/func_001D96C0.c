#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"

/* An object on its way from one place to another, turning. The names are guesses. */
typedef struct {
    /* 0x000 */ u8 matrix[0x40];
    /* 0x040 */ s32 unk40;
    /* 0x044 */ s32 unk44;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ s32 unk4C;
    /* 0x050 */ u8 pad50[0xF0];
    /* 0x140 */ s128 position;
    /* 0x150 */ s128 rotation;
    /* 0x160 */ s128 from;
    /* 0x170 */ s128 to;
    /* 0x180 */ s128 turn;
    /* 0x190 */ f32 scale;
    /* 0x194 */ s32 frames;
    /* 0x198 */ s32 frame;
} Flight;

void func_001B2B10(s128);
s32 func_001B7A88(s32, s128, f32);
s128 func_001DA888(s32);
void func_001DA890(s32, s128);
Flight *func_001DA910(s32, s32);
s32 func_00281290(s128, s128);
void func_002BE110(s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
s32 func_00348A68(Flight *);
extern s128 D_00504E50;
extern s128 D_00504E60;

void func_001D96C0(s32 self, Flight *flight) {
    s128 to = script_arg(0);
    s128 at = script_arg(1);
    f32 size = low_float(script_arg(2));

    flight->from = flight->position = func_001DA888(self);
    flight->to = to;
    flight->rotation = vec_unit_w();
    flight->turn = quat_axis_angle(vec_random(), 0.4f);
    flight->frames = vec_x(vec_distance(flight->position, flight->to)) * 0.33333332f;
    flight->unk4C = 7;
    flight->scale = size;
    flight->frame = 0;
    flight->unk44 = func_003480D0(at);
    flight->unk40 = func_00342F38(at);
    flight->unk48 = 0;
    func_001B7A88(0x1E0, flight->position, 5.0f);
    func_001B7A88(0x171, flight->position, 5.0f);
    func_00281290(D_00504E50, flight->position);
    func_00281290(D_00504E60, flight->position);
}

s32 func_001D98C0(s32 self, Flight *flight) {
    s32 frames = flight->frames;
    s32 frame = flight->frame + 1;

    flight->frame = frame;
    if (frame < frames - 1) {
        flight->position = vec_lerp(flight->from, flight->to, (f32) frame / (f32) frames);
        flight->rotation = quat_mul(flight->rotation, flight->turn);
        return 0;
    }
    func_002BE110(0);
    return 1;
}

void func_001D99B8(s32 self, Flight *flight) {
    func_001DA890(self, flight->position);
}

void func_001D99D0(s32 self, Flight *flight) {
    u8 matrix[0x40];

    matrix_push();
    matrix_identity();
    matrix_translate(flight->position);
    func_001B2B10(flight->rotation);
    mat_store_rotation(matrix);
    matrix_multiply(matrix);
    matrix_scale(flight->scale);
    matrix_get(flight);
    matrix_pop();
    func_00348A68(flight);
}

s128 func_001D9DC8(s32 self, s32 kind) {
    s32 result = 0;
    Flight *flight = func_001DA910(self, 0x1A0);

    switch (kind) {
    case 1:
        func_001D96C0(self, flight);
        break;
    case 5:
        result = func_001D98C0(self, flight);
        break;
    case 7:
        func_001D99B8(self, flight);
        break;
    case 4:
        func_001D99D0(self, flight);
        break;
    }
    return vec_with_word_x(0, result);
}
