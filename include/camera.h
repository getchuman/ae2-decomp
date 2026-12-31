#ifndef CAMERA_H
#define CAMERA_H

#include "mmi.h"

/* A camera. There are 32 of them, and one is shown. The names are guesses from how the functions use the fields. */
typedef struct {
    /* 0x000 */ s128 name;
    u8 pad10[0x28];
    /* 0x038 */ void *proc;
    /* 0x03C */ s32 unk3C;
    u8 pad40[0x10];
    /* 0x050 */ s32 state;             /* 0 free, 1 ready, 2 shown */
    /* 0x054 */ s32 kind;
    /* 0x058 */ s32 index;
    /* 0x05C */ s32 unk5C;
    /* 0x060 */ s32 target_mode;       /* -1 without a target */
    /* 0x064 */ s32 target;
    /* 0x068 */ f32 tilt;
    u8 pad6C[0x74];
    /* 0x0E0 */ VecUnion target_place;
    /* 0x0F0 */ VecUnion target_direction;
    /* 0x100 */ VecUnion unk100;
    /* 0x110 */ VecUnion unk110;
    u8 pad120[0x14];
    /* 0x134 */ f32 unk134;
    u8 pad138[0x4];
    /* 0x13C */ s32 motion;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ f32 unk144;
    u8 pad148[0x8];
    /* 0x150 */ VecUnion eye;
    /* 0x160 */ VecUnion look;         /* the point it looks at */
    /* 0x170 */ VecUnion wanted_eye;
    /* 0x180 */ VecUnion wanted_look;
    /* 0x190 */ VecUnion first_eye;
    /* 0x1A0 */ VecUnion first_look;
    /* 0x1B0 */ VecUnion old_eye;
    /* 0x1C0 */ VecUnion old_look;
    u8 pad1D0[0x20];
    /* 0x1F0 */ s8 unk1F0;
    /* 0x1F1 */ s8 unk1F1;
    /* 0x1F4 */ s32 unk1F4;
    /* 0x1F8 */ s32 unk1F8;
    u8 pad1FC[0x8];
    /* 0x204 */ s32 unk204;
    /* 0x208 */ s32 unk208;
    /* 0x20C */ s8 unk20C;
    /* 0x20D */ s8 unk20D;
    u8 pad20E[0x6];
    /* 0x214 */ f32 angle;
    /* 0x218 */ f32 pitch;
    u8 pad21C[0xC];
    /* 0x228 */ f32 roll;
    u8 pad22C[0x8];
    /* 0x234 */ s8 zoom_changed;
    /* 0x238 */ f32 zoom;
    /* 0x23C */ s8 unk23C;
    /* 0x240 */ s32 unk240;
    /* 0x244 */ f32 unk244;
    /* 0x248 */ f32 unk248;
    /* 0x24C */ f32 unk24C;
    /* 0x250 */ f32 unk250;
    /* 0x254 */ f32 unk254;
    /* 0x258 */ f32 unk258;
    /* 0x25C */ f32 unk25C;
    /* 0x260 */ s32 view_angle_changed;
    /* 0x264 */ f32 view_angle;
    u8 pad268[0x8];
} Camera; /* size 0x270 */

/* What all cameras share. `eye` and `look` are what the picture is drawn with: the shown camera, mixed with the one before it while
 * `blend` is above 0. */
typedef struct {
    /* 0x000 */ s32 count;
    /* 0x004 */ s32 current;
    /* 0x008 */ s32 main;
    /* 0x00C */ s32 free;              /* the one the player turns to look around */
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 previous;
    /* 0x018 */ s32 next_number;
    /* 0x01C */ f32 stick_x;
    /* 0x020 */ f32 stick_y;
    u8 pad24[0xC];
    /* 0x030 */ VecUnion eye;
    /* 0x040 */ VecUnion look;
    /* 0x050 */ f32 unk50;
    /* 0x054 */ f32 unk54;
    /* 0x058 */ f32 unk58;
    /* 0x05C */ s32 locked;            /* no change of the camera while it counts down */
    /* 0x060 */ s32 unk60;
    /* 0x064 */ s32 unk64;
    /* 0x068 */ f32 unk68;
    u8 pad6C[0x4];
    /* 0x070 */ VecUnion blend_eye;
    /* 0x080 */ VecUnion blend_look;
    /* 0x090 */ f32 blend;
    /* 0x094 */ f32 blend_rate;
    u8 pad98[0x38];
    /* 0x0D0 */ s8 unkD0;
    u8 padD1[0xF];
    /* 0x0E0 */ VecUnion unkE0;
    /* 0x0F0 */ s32 unkF0;
    /* 0x0F4 */ s32 unkF4;
    /* 0x0F8 */ s32 unkF8;
    /* 0x0FC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ s32 unk104;
    /* 0x108 */ f32 unk108;
    /* 0x10C */ f32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ f32 unk118;
    /* 0x11C */ s32 unk11C;
    /* 0x120 */ s32 shake_left;
    /* 0x124 */ s32 shake_time;
    /* 0x128 */ s32 shake_wait;
    /* 0x12C */ f32 shake_size;
    /* 0x130 */ f32 shake_speed;
    /* 0x134 */ f32 shake_roll;
    /* 0x138 */ f32 shake_phase;
    /* 0x13C */ f32 shake_roll_phase;
    /* 0x140 */ f32 roll;
    u8 pad144[0xC];
    /* 0x150 */ VecUnion eye_shift;
    /* 0x160 */ VecUnion look_shift;
    /* 0x170 */ f32 unk170;
    /* 0x174 */ f32 unk174;
    /* 0x178 */ f32 unk178;
} Cameras;

extern Camera D_004CBAF0[32];
extern Cameras D_004D08F0;

#endif
