#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 motion;
    s32 unk44;
    f32 frame;
    s32 flags;
} Part;

typedef struct {
    s128 matrix[4];
    Part first;
    u8 pad50[0xF0];
    s128 matrix2[4];
    Part second;
    u8 pad190[0xF0];
    s32 unk280;
    u8 pad284[0xC];
    VecUnion unk290;
    u8 pad2A0[0x50];
    s16 unk2F0;
    s16 pad2F2;
    s16 unk2F4;
    s16 unk2F6;
    s16 unk2F8;
    s16 pad2FA[3];
    s128 unk300[4];
    u8 pad340[0x24];
    s32 unk364;
    u8 pad368[0xC];
    s32 effect;
    u8 pad378[0x4A];
    s16 unk3C2;
    u8 pad3C4[0xC];
} Model; /* size 0x3D0 */

void func_00221A20(s32, s32);
void func_00222038(s32, s32, s32, s32);
s32 func_00222090(s32, s64);
void func_002221B0(s32, void *);
void func_002221F0(s32, s64);
void func_00222240(s32, void *);
void func_00222458(s32, void *);
void func_002225C0(s32, s64);
void func_00222848(s32, s64);
void func_002228B8(s32, f32);
void func_00222BC8(s32, u16);
s32 func_00342D70(s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
void *memset(void *, s32, u32);

extern u8 D_003F0680[];
extern Model D_003F0880[];
extern HandleWide D_00516770[];
extern s32 D_00535324;

/* What the function shows of the scratchpad */
typedef struct {
    u8 pad0[0x210];
    s128 matrix[4];
} Pad; /* size 0x250 */

#define PAD ((Pad *) 0x70003000)

static inline void set_first(Model *model, s128 motion, s128 name, f32 frame) {
    model->first.motion = func_00342F38(motion);
    model->first.unk44 = func_003480D0(name);
    model->first.frame = frame;
}

static inline void set_second(Model *model, s128 motion, s128 name, f32 frame) {
    model->second.motion = func_00342F38(motion);
    model->second.unk44 = func_003480D0(name);
    model->second.frame = frame;
}

/* Takes the next free model, sets it up and returns its number. The numbers go from 1 to 0x1FF. */
s32 func_00221A48(s128 name, s128 motion) {
    HandleWide size, place, color;
    s32 slot;
    Model *model;

    while (D_003F0680[D_00535324] == 1) {
        D_00535324++;
        if (D_00535324 >= 0x200) {
            D_00535324 = 1;
        }
    }
    model = &D_003F0880[D_00535324];
    /* matching device: the size as the distance of two elements; only then the game's address of the array comes out */
    func_00221A20((s32) model, (s32) &D_003F0880[1] - (s32) &D_003F0880[0]);
    D_003F0680[D_00535324] = 1;
    model->effect = -1;
    slot = D_00535324;
    model->unk280 = 0;
    model->unk290.f[0] = model->unk290.f[1] = model->unk290.f[2] = 0.0f;
    set_first(model, motion, name, 0.0f);
    set_second(model, motion, name, 0.0f);
    mat_set_scale(PAD->matrix, 1.0f);
    mat_scale(PAD->matrix, PAD->matrix, vec_set(1.0f, 1.0f, 1.0f, 0.0f));
    {
        Pad *pad = PAD; /* no translation */

        ((VecUnion *) &pad->matrix[3])->w[0] = 0;
        ((VecUnion *) &pad->matrix[3])->w[1] = 0;
        ((VecUnion *) &pad->matrix[3])->w[2] = 0;
    }
    mat_copy(model->matrix, PAD->matrix);
    mat_copy(model->matrix2, PAD->matrix);
    model->first.flags = 7;
    func_00342D70((s32) model->matrix);
    model->first.flags = 0;
    model->second.flags = 7;
    func_00342D70((s32) model->matrix2);
    model->second.flags = 0;
    func_002228B8(slot, 1.0f);
    memset(&size, 0, sizeof(size));
    func_00222458(slot, &size);
    place = D_00516770[0];
    func_00222240(slot, &place);
    memset(&color, 0, sizeof(color));
    func_002221B0(slot, &color);
    model->unk2F0 = 0;
    func_002225C0(slot, 0);
    func_00222848(slot, 1);
    model->unk2F4 = 0;
    model->unk2F6 = 0;
    func_002221F0(slot, 0);
    func_00222090(slot, 0);
    model->unk364 = 0;
    func_00222038(slot, 0, 0, 0);
    func_00222BC8(slot, 1);
    model->unk2F8 = 0;
    mat_identity(model->unk300);
    model->unk3C2 = 1;
    return slot;
}
