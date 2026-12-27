#include "common.h"
#include "m2c_macros.h"

typedef struct { u8 p0[0x4]; s32 f4; u8 pad[0x38]; } T003E0660;
extern T003E0660 D_003E0660;
extern s8 D_003E06D3[];
typedef struct { u8 p[0x43]; s8 enabled; s32 threshold; u8 tail[0x18]; } Entry;
extern Entry D_004D1290[13];

void func_00283538(s32 arg0, s32 arg1) {
    /* Matching device: separate the original table base from the pointer
     * stepping through the enabled bytes in v1. */
    register u8 *entries __asm__("$4");
    s32 level;
    T003E0660 *state;
    u8 *first;
    s32 i;
    s8 enabled;
    register void *flag __asm__("$3");

    level = arg0;
    if (level == 0x1E) {
        level = 0;
        if (arg1 == 0x62) goto update;
        if (arg1 == 0x63) goto update;
        level = 3;
        if (arg1 == 0x64) goto update;
        level = 4;
        if (arg1 == 0x65) goto update;
        level = 5;
        if (arg1 == 0x66) goto update;
        level = 9;
        if (arg1 == 0x67) goto update;
        level = 10;
        if (arg1 == 0x68) goto update;
        level = 13;
        if (arg1 == 0x69) goto update;
        level = 14;
        if (arg1 == 0x6A) goto update;
        level = 20;
        if (arg1 == 0x6B) goto update;
        level = 24;
        if (arg1 == 0x6C) goto update;
        level = (arg1 == 0x6D) ? 29 : 0;
    }
update:
    state = &D_003E0660;
    first = (u8 *) D_004D1290;
    __asm__("" : "+r"(first));
    flag = first + 0x43;
    for (i = 0; i < 13; i++) {
        enabled = 0;
        if (level < M2C_FIELD(flag, s32 *, 1)) {
            if (state->f4 >= 2) {
                goto block_16;
            }
        } else {
        block_16:
            enabled = 1;
        }
        M2C_FIELD(flag, s8 *, 0) = enabled;
        flag += 0x60;
    }
    entries = (u8 *) D_004D1290;
    if (M2C_FIELD((void *)entries, s8 *, 0x463) == 1) {
        if (D_003E06D3[0] == 0) {
            M2C_FIELD((void *)entries, s8 *, 0x463) = 0;
        }
    }
}
