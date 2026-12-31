#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 unk0[0x510];
    s32 motion;         /* 0x510 */
    u8 unk514[0x57];
    s8 foot;            /* 0x56B */
    u8 unk56C[0x384];
    VecUnion speed;     /* 0x8F0 */
    u8 unk900[0x44];
    f32 skid;           /* 0x944 */
    u8 unk948[0x14];
    s32 walk_time;      /* 0x95C */
    s32 run_time;       /* 0x960 */
    u8 unk964[0x18];
    s32 unk97C;
    u8 unk980[0x20];
    s128 unk9A0;
    u8 unk9B0[0x258];
    s32 unkC08, unkC0C;
} Player;

s32 func_0029BBC8(Player *, s32);
void func_0029BDD8(Player *, s32, s32, s32, f32);
s32 func_002AE690(Player *, s32);
void func_002B3D88(Player *, s32);

extern f32 D_00535944;

/* Ends what the player is doing, slows them down and starts the pace anew. */
void func_002B69E0(Player *self) {
    f32 zero;

    func_0029BBC8(self, 0x16);
    if (D_00535944 > 0.0f && (self->motion == 0x96 || self->motion == 0x97 || self->motion == 0x8C || self->motion == 0x91)) {
        func_0029BDD8(self, 0x91, 1, 5, 0.35f);
    } else {
        func_002AE690(self, 8);
    }
    self->unkC0C = -1;
    self->unkC08 = 0;
    self->speed.f[0] *= 0.7f;
    self->speed.f[2] *= 0.7f;
    self->unk97C = 0;
    self->skid = zero = 0.0f;
    self->run_time = 0;
    self->walk_time = 0;
    self->unk9A0 = vec_with_y(self->speed.v, zero);
    self->foot = 0;
    func_002B3D88(self, 2);
}
