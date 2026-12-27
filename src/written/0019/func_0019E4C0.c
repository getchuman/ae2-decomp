#include "common.h"

extern s8 D_003B216C[];
typedef struct { s32 key, index, value; } Entry;
extern Entry D_003DD1D8[];
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x6B]; s8 f73; } T003E0660;
extern T003E0660 D_003E0660;
extern s8 D_003E0668[];
typedef struct { u8 p0[0x8]; s32 f8; s32 fC; } T0053C128;
extern T0053C128 D_0053C128;

s32 func_0019E4C0(s32 arg0) {
    Entry *p;
    s32 index;

    p = D_003DD1D8;
    if (D_003E0660.f4 == 2 && !D_003E0660.f73 && !D_003B216C[0]) {
        D_0053C128.f8 = 0x6D;
        D_0053C128.fC = 0xB;
        return 1;
    }
    for (; p->key != -1; p++) {
        if (arg0 == p->key) {
            index = p->index;
            if (D_003E0668[index + 0x60]) {
                return 0;
            }
            D_0053C128.fC = index;
            D_0053C128.f8 = p->value;
            return 1;
        }
    }
    return 0;
}
