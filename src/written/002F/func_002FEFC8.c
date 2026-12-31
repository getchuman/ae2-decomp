#include "common.h"
#include "globals/D_003E0660.h"
#include "version.h"

typedef struct {
    u8 pad0[0x98C];
    s32 counts[9];
} Album;

s32 func_001BB390(void);

/* How many things of each kind are there, and what grade from 1 up that gives; 0 if there is none. */
s32 func_002FEFC8(Album *self, s32 kind) {
    s32 grade = 0;
    s32 count = 0;
    s32 i;

    switch (kind) {
    case 0:
        for (i = 0; i < 8; i++) {
            if (D_003E0660.finds.unk03[i]) {
                count++;
            }
        }
        self->counts[0] = count;
        grade = count / 2;
        if (grade > 3) {
            grade = 3;
        }
        break;
    case 1:
        for (i = 0; i < 50; i++) {
            if (D_003E0660.finds.unk0B[i]) {
                count++;
            }
        }
        self->counts[1] = count;
        grade = count / 16;
        if (grade > 3) {
            grade = 3;
        }
        break;
    case 2:
        for (i = 0; i < 4; i++) {
            if (D_003E0660.finds.unk3D[i]) {
                count++;
            }
        }
        self->counts[2] = count;
        grade = count;
        if (grade > 3) {
            grade = 3;
        }
        break;
    case 3:
        for (i = 0; i < 17; i++) {
            if (D_003E0660.finds.unk41[i]) {
                count++;
            }
        }
        self->counts[3] = count;
        grade = count / 4;
        if (grade > 4) {
            grade = 4;
        }
        break;
    case 4:
        for (i = 0; i < 50; i++) {
            if (D_003E0660.finds.unk52[i]) {
                count++;
            }
        }
        self->counts[4] = count;
        grade = count / 50;
        if (grade > 1) {
            grade = 1;
        }
        break;
    case 5:
        for (i = 0; i < 50; i++) {
            if (D_003E0660.finds.unk84[i]) {
                count++;
            }
        }
        self->counts[5] = count;
        grade = count / 50;
        if (grade > 1) {
            grade = 1;
        }
        break;
    case 6:
        for (i = 0; i < BY_VERSION(26, 23); i++) {
            if (D_003E0660.finds.unkD1[i]) {
                count++;
            }
        }
        self->counts[6] = count;
        grade = count / BY_VERSION(26, 23);
        if (grade > 1) {
            grade = 1;
        }
        break;
    case 7:
        for (i = 0; i < 20; i++) {
            if (D_003E0660.unk2A4[i]) {
                count++;
            }
        }
        self->counts[7] = count;
        grade = count / 6;
        if (grade > 3) {
            grade = 3;
        }
        break;
    case 8:
        for (i = 0; i < 27; i++) {
            if (D_003E0660.finds.unkB6[i]) {
                count++;
            }
        }
        self->counts[8] = count;
        grade = count / 27;
        if (grade > 1) {
            grade = 1;
        }
        break;
    case 9:
    case 10:
        return 0;
    case 11:
        count = func_001BB390();
        grade = 1;
        break;
    }
    return count == 0 ? 0 : grade == 0 ? 1 : grade;
}
