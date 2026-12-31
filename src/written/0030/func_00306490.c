#include "common.h"
#include "globals/D_003E0660.h"
#include "version.h"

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
} Player;

void func_00306490(Player *self) {
    s32 i;

    D_003E0660.unk288 = self->progress.unk0;
    D_003E0660.unk28C = self->progress.unk4;
    for (i = 0; i < 3; i++) {
        D_003E0660.times[i] = self->progress.times[i];
    }
    D_003E0660.unk29C = self->progress.unk14;
    D_003E0660.unk2A0[0] = self->progress.unk18[0];
    D_003E0660.unk2A0[1] = self->progress.unk18[1];
    for (i = 0; i < 20; i++) {
        D_003E0660.unk2A4[i] = self->progress.unk1C[i];
    }
    for (i = 0; i < 3; i++) {
        D_003E0660.finds.unk00[i] = self->progress.finds.unk00[i];
    }
    for (i = 0; i < 8; i++) {
        D_003E0660.finds.unk03[i] = self->progress.finds.unk03[i];
    }
    for (i = 0; i < 50; i++) {
        D_003E0660.finds.unk0B[i] = self->progress.finds.unk0B[i];
    }
    for (i = 0; i < 4; i++) {
        D_003E0660.finds.unk3D[i] = self->progress.finds.unk3D[i];
    }
    for (i = 0; i < 17; i++) {
        D_003E0660.finds.unk41[i] = self->progress.finds.unk41[i];
    }
    for (i = 0; i < 50; i++) {
        D_003E0660.finds.unk52[i] = self->progress.finds.unk52[i];
    }
    for (i = 0; i < 50; i++) {
        D_003E0660.finds.unk84[i] = self->progress.finds.unk84[i];
    }
    for (i = 0; i < 27; i++) {
        D_003E0660.finds.unkB6[i] = self->progress.finds.unkB6[i];
    }
    for (i = 0; i < BY_VERSION(26, 23); i++) {
        D_003E0660.finds.unkD1[i] = self->progress.finds.unkD1[i];
    }
    for (i = 0; i < 5; i++) {
        D_003E0660.finds.unkEB[i] = self->progress.finds.unkEB[i];
    }
    for (i = 0; i < 10; i++) {
        D_003E0660.finds.unkF0[i] = self->progress.finds.unkF0[i];
    }
    for (i = 0; i < 1; i++) {
        D_003E0660.finds.unkFA[i] = self->progress.finds.unkFA[i];
    }
    for (i = 0; i < 1; i++) {
        D_003E0660.finds.unkFB[i] = self->progress.finds.unkFB[i];
    }
    for (i = 0; i < 1; i++) {
        D_003E0660.finds.unkFC[i] = self->progress.finds.unkFC[i];
    }
    for (i = 0; i < 1; i++) {
        D_003E0660.finds.unkFD[i] = self->progress.finds.unkFD[i];
    }
    D_003E0660.unk79D = self->unkD9D;
}
