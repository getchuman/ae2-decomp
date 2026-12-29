#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

typedef union {
    s128 row[4];
    s64 d[8];
} Placement;

typedef struct {
    Placement at;
    s32 animation;
    s32 model;
    f32 frame;
    s32 flags;
} Model;

typedef struct {
    u8 pad0[0x70];
    s128 unk70, unk80;
    u8 unk90[0xA0];
    u8 unk130[0x160];
    s32 unk290;
} Scene;

void func_00266DA0(void *);
void func_00267778(void *);
void func_00268600(void);
void func_001C9178(Model *, f32);
s32 func_00342D70(Model *);
s32 func_00342F38(s128);
s32 func_00342F70(s32);
void func_00343638(s32, s128, s128 *);
s32 func_003480D0(s128);
s32 func_00348628(Placement *, Model *, s128);
void func_00348950(void *);
void func_00349308(Model *);
void func_00353398(s32);
extern s128 D_0051D1C0[], D_0051D1E0[], D_0051D1F0[], D_0051D200[], D_0051D210[];
extern u8 D_005D63B0[];
extern s128 D_0051D1D0;
extern Model D_005D6470[];

void func_00268778(Scene *self) {
    s32 i;

    func_00268600();
    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            func_00267778(self->unk90);
            break;
        case 2:
            func_00266DA0(self->unk130);
            break;
        case 1: {
            s128 size[4];
            Placement hand;
            s128 *to;
            s128 name;
            Model *body, *held;

            func_00348950(D_005D63B0);
            body = (Model *)((u32)D_005D63B0 - 0x80);
            mat_identity(body);
            func_001C9178(body, 3.1415926f);
            to = size; /* the same variable as below: only then the fixed address stays inside the loop */
            mat_set_scale(to, 1.25f);
            mat_mul(body, body, size);
            body->at.row[3] = self->unk70;
            body->model = func_003480D0(D_0051D1C0[0]);
            body->animation = func_00342F38(D_0051D1D0);
            held = D_005D6470;
            self->unk290++;
            self->unk290 = int_clamp(self->unk290, 0, func_00342F70(body->animation) - 1);
            body->frame = self->unk290;
            body->flags = 7;
            func_00349308(body);
            func_00348628(&hand, body, D_0051D1E0[0]);
            held->at = hand;
            held->model = func_003480D0(D_0051D1F0[0]);
            held->animation = func_00342F38(D_0051D200[0]);
            held->flags = 7;
            func_00342D70(held);
            held->flags = 0;
            self->unk80 = hand.row[3];
            name = D_0051D210[0];
            to = (s128 *)0x70003250;
            mat_copy(to, &hand);
            func_00343638(held->animation, name, (s128 *)0x70003250);
            func_00349308(held);
            break;
        }
        }
    }
    func_00353398(1);
}
