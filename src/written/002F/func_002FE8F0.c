#include "common.h"
#include "globals/D_003E0660.h"
#include "version.h"

extern s32 D_004D84E0[];

/* Empties the list of a kind, and with fill sets percent of its entries again, from the first on. */
void func_002FE8F0(s32 kind, s32 percent, s32 fill) {
    s32 i;

    if (kind == 9) {
        return;
    }
    if (kind == 10) {
        for (i = 0; i < 10; i++) {
            D_003E0660.finds.unkF0[i] = 0;
        }
        return;
    }
    switch (kind) {
    case 0:
        for (i = 0; i < 8; i++) {
            D_003E0660.finds.unk03[i] = 0;
        }
        break;
    case 1:
        for (i = 0; i < 50; i++) {
            D_003E0660.finds.unk0B[i] = 0;
        }
        break;
    case 2:
        for (i = 0; i < 4; i++) {
            D_003E0660.finds.unk3D[i] = 0;
        }
        break;
    case 3:
        for (i = 0; i < 17; i++) {
            D_003E0660.finds.unk41[i] = 0;
        }
        break;
    case 4:
        for (i = 0; i < 50; i++) {
            D_003E0660.finds.unk52[i] = 0;
        }
        break;
    case 5:
        for (i = 0; i < 50; i++) {
            D_003E0660.finds.unk84[i] = 0;
        }
        break;
    case 6:
        for (i = 0; i < BY_VERSION(26, 23); i++) {
            D_003E0660.finds.unkD1[i] = 0;
        }
        break;
    case 7:
        for (i = 0; i < 20; i++) {
            D_003E0660.unk2A4[i] = 0;
        }
        break;
    case 8:
        for (i = 26; i >= 0; i--) {
            D_003E0660.finds.unkB6[i] = 0;
        }
        break;
    case 9:
    case 10:
    case 11:
        break;
    }
    if (fill == 0) {
        return;
    }
    switch (kind) {
    case 0:
        for (i = 0; i < percent * 8 / 100; i++) {
            D_003E0660.finds.unk03[i] = 1;
        }
        break;
    case 1:
        for (i = 0; i < percent * 50 / 100; i++) {
            D_003E0660.finds.unk0B[i] = 1;
        }
        break;
    case 2:
        for (i = 0; i < percent * 4 / 100; i++) {
            D_003E0660.finds.unk3D[i] = 1;
        }
        break;
    case 3:
        for (i = 0; i < percent * 17 / 100; i++) {
            D_003E0660.finds.unk41[i] = 1;
        }
        break;
    case 4:
        for (i = 0; i < percent * 50 / 100; i++) {
            D_003E0660.finds.unk52[i] = 1;
        }
        break;
    case 5:
        for (i = 0; i < percent * 50 / 100; i++) {
            D_003E0660.finds.unk84[i] = 1;
        }
        break;
    case 6:
        for (i = 0; i < percent * BY_VERSION(26, 23) / 100; i++) {
            D_003E0660.finds.unkD1[i] = 1;
        }
        break;
    case 7:
        for (i = 0; i < percent * 20 / 100; i++) {
            D_003E0660.unk2A4[i] = D_004D84E0[i];
            if (D_004D84E0[i] == 0) {
                D_003E0660.unk2A4[i] = 1;
            }
        }
        break;
    case 8:
        for (i = 0; i < percent * 27 / 100; i++) {
            D_003E0660.finds.unkB6[i] = 1;
        }
        break;
    case 9:
    case 10:
    case 11:
        break;
    }
}
