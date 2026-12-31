#include "common.h"
#include "globals/D_003E0660.h"

/* The names are guesses. */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 times[3];
    s32 unk14;
    u8 unk18[2];
    s32 unk1C[20];
    Finds finds;
} Progress;

typedef struct {
    u8 pad0[0xAC4];
    Progress progress;
    u8 padC30[0x16D];
    s8 unkD9D;
    s8 unkD9E[2];
    s8 *found[15]; /* 0xDA0: where the found things of each kind are kept */
} Player;

#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

s128 func_003076A8(s32, s32);
s128 func_003078C0(s32);
s32 func_00308418(s128);
s128 func_00308488(s32);
typedef struct { int key, value; } Entry;
extern Entry D_004D7DB0[];

typedef struct {
    u8 unk[0x458-16];
    int bounds[3], period[3], minimum[3];
    u8 unk2[0xACC-0x47C];
    int deadline[3];
    u8 unk3[0xB30-0xAD8];
    s8 active[3];
    u8 unk4[0xF54 - 0xB33];
} Status;

typedef struct {
    s128 pos;
    Status data;
} Object;

#define FIELD(off) M2C_FIELD(obj, s32 *, off)

/* Matching device: address the flags through the state following the position. */
#define ACTIVE(i) (((Status *)((s128 *)obj + 1))->active[i])

/* Takes the progress of the player from the saved state; func_00306490 puts it back. */
void func_00306100(Player *self) {
    s32 i;

    self->progress.unk0 = D_003E0660.unk288;
    self->progress.unk4 = D_003E0660.unk28C;
    for (i = 0; i < 3; i++) {
        self->progress.times[i] = D_003E0660.times[i];
    }
    self->progress.unk14 = D_003E0660.unk29C;
    self->progress.unk18[0] = D_003E0660.unk2A0[0];
    self->progress.unk18[1] = D_003E0660.unk2A0[1];
    for (i = 0; i < 20; i++) {
        self->progress.unk1C[i] = D_003E0660.unk2A4[i];
    }
    for (i = 0; i < 3; i++) {
        self->progress.finds.unk00[i] = D_003E0660.finds.unk00[i];
    }
    for (i = 0; i < 8; i++) {
        self->progress.finds.unk03[i] = D_003E0660.finds.unk03[i];
    }
    for (i = 0; i < 50; i++) {
        self->progress.finds.unk0B[i] = D_003E0660.finds.unk0B[i];
    }
    for (i = 0; i < 4; i++) {
        self->progress.finds.unk3D[i] = D_003E0660.finds.unk3D[i];
    }
    for (i = 0; i < 17; i++) {
        self->progress.finds.unk41[i] = D_003E0660.finds.unk41[i];
    }
    for (i = 0; i < 50; i++) {
        self->progress.finds.unk52[i] = D_003E0660.finds.unk52[i];
    }
    for (i = 0; i < 50; i++) {
        self->progress.finds.unk84[i] = D_003E0660.finds.unk84[i];
    }
    for (i = 0; i < 27; i++) {
        self->progress.finds.unkB6[i] = D_003E0660.finds.unkB6[i];
    }
    for (i = 0; i < BY_VERSION(26, 23); i++) {
        self->progress.finds.unkD1[i] = D_003E0660.finds.unkD1[i];
    }
    for (i = 0; i < 5; i++) {
        self->progress.finds.unkEB[i] = D_003E0660.finds.unkEB[i];
    }
    for (i = 0; i < 10; i++) {
        self->progress.finds.unkF0[i] = D_003E0660.finds.unkF0[i];
    }
    for (i = 0; i < 1; i++) {
        self->progress.finds.unkFA[i] = D_003E0660.finds.unkFA[i];
    }
    for (i = 0; i < 1; i++) {
        self->progress.finds.unkFB[i] = D_003E0660.finds.unkFB[i];
    }
    for (i = 0; i < 1; i++) {
        self->progress.finds.unkFC[i] = D_003E0660.finds.unkFC[i];
    }
    for (i = 0; i < 1; i++) {
        self->progress.finds.unkFD[i] = D_003E0660.finds.unkFD[i];
    }
    self->found[0] = self->progress.finds.unk03;
    self->found[1] = self->progress.finds.unk0B;
    self->found[2] = self->progress.finds.unk3D;
    self->found[3] = self->progress.finds.unk41;
    self->found[4] = self->progress.finds.unk52;
    self->found[5] = self->progress.finds.unk84;
    self->found[6] = self->progress.finds.unkB6;
    self->found[7] = self->progress.finds.unkD1;
    self->found[13] = self->progress.finds.unkEB;
    self->found[14] = self->progress.finds.unkF0;
    self->found[9] = self->progress.finds.unkFA;
    self->found[8] = self->progress.finds.unkFB;
    self->found[11] = self->progress.finds.unkFC;
    self->found[10] = self->progress.finds.unkFD;
    self->unkD9D = D_003E0660.unk79D;
    self->found[12] = &self->unkD9D;
}

void func_00307418(int unused, Object *obj) {
    /* Matching device: keep the selected position in a stack slot. */
    volatile s128 pos;
    int i, timer, count, pick;

    if (FIELD(0xAB4) == 0) {
        func_00306100((int)obj);
        FIELD(0xF50) = D_003E0660.unk18;
        if (D_003E0660.unk4 >= 3) {
            FIELD(0xF50) = 29;
        }
        timer = ++FIELD(0xAC8);
        pick = 0;
        count = 0;
        for (i = 0; i < 3; i++) {
            if (ACTIVE(i)) {
                count++;
                continue;
            }
            if (timer == obj->data.deadline[i] + (obj->data.period[i] - random_below(obj->data.period[i] * 2))) {
                if (FIELD(0xF50) >= obj->data.minimum[i]) {
                    ACTIVE(i) = 1;
                    pick = i + 1;
                    break;
                }
            } else if (obj->data.bounds[i] + obj->data.period[i] < timer && FIELD(0xF50) >= obj->data.minimum[i]) {
                ACTIVE(i) = 1;
                pick = i + 1;
                break;
            }
        }
        if (count == 3) {
            M2C_FIELD(obj, s8 *, 0xADC) = 1;
        }
        if (pick && !M2C_FIELD(obj, s8 *, 0xADC)) {
            obj->data.deadline[pick - 1] = timer + obj->data.bounds[pick - 1] + 1;
            FIELD(0xA68) = -1;
            pos = func_003076A8((int)obj, pick - 1);
        } else {
            pos = func_003078C0((int)obj);
        }
        M2C_FIELD(obj, s128 *, 0xAA0) = M2C_FIELD(obj, s128 *, 0);
        FIELD(0xAB0) = func_00308418(pos);
        FIELD(0xA9C) = 0;
        for (i = 0; i < 10; i++) {
            if (vec_equal(func_00308488(D_004D7DB0[i].key), func_00308488(FIELD(0xAB0)))) {
                FIELD(0xA78) = D_004D7DB0[i].value;
                break;
            }
        }
        FIELD(0xAB4) = 1;
    }
}
