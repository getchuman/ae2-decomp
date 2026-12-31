#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "globals/D_003E0660.h"

void gadgets_set_available(s32, s32);
s128 gadget_make(s128, s128, s128, s32, s128);
s32 gadget_motion_group(s32);
void shots_reset(void);
void player_set_motion_group(s32, s32);
void player_keep_gadgets(s32);
s32 player_get(s32);

typedef struct { u8 p0[0x43]; s8 f43; u8 p1[4]; s32 f48; u8 p2[8]; void (*callback)(s32, void *); u8 p3[8]; } T004D1290;
extern T004D1290 D_004D1290[13];
extern s128 D_0051E320;
extern s128 D_0051E330;

void gadgets_reset(void) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 id;
    s32 base;
    s32 var_a3;
    s32 i;
    s32 state;
    T004D1290 *table;
    T004D1290 *source;
    s32 one;
    s32 selected;
    void *slot;

    state = player_get(0);
    M2C_FIELD(state, s32 *, 0xAFC) = (s32) D_003E0660.unk34;
    M2C_FIELD(state, s32 *, 0xB00) = (s32) D_003E0660.unk35;
    M2C_FIELD(state, s32 *, 0xB04) = (s32) D_003E0660.unk36;
    M2C_FIELD(state, s32 *, 0xB08) = (s32) D_003E0660.unk37;
    M2C_FIELD(state, s32 *, 0xB0C) = (s32) D_003E0660.unk3E;
    if (D_003B20A0.stage != 0x1E) {
        var_a3 = D_003E0660.unk1C;
    } else {
        var_a3 = 0x1E;
    }
    i = 3;
    gadgets_set_available(var_a3, D_003B20A0.map);
    base = state + 0xC;
    source = D_004D1290;
    one = 1;
    slot = (void *)(state + 0xAFC);
    do {
        if (source[M2C_FIELD(slot, s32 *, 0)].f43 != one) {
            M2C_FIELD(slot, s32 *, 0) = 0;
        }
        i -= 1;
        slot += 4;
    } while (i >= 0);
    if (M2C_FIELD(base + (M2C_FIELD(state, s32 *, 0xB0C)) * 4, s32 *, 0xAF0) != 0) {
        M2C_FIELD(state, s32 *, 0xB0C) = D_003E0660.unk3E;
        M2C_FIELD(state, s32 *, 0xB14) = M2C_FIELD(base + (M2C_FIELD(state, s32 *, 0xB0C)) * 4, s32 *, 0xAF0);
    } else {
        M2C_FIELD(state, s32 *, 0xB0C) = 0;
        M2C_FIELD(state, s32 *, 0xB14) = ((s32 *) (state + 0xAFC))[0];
    }
    if (D_003B20A0.stage == 0x1E) {
        id = (s32)1;
        player_keep_gadgets(state);
        i = 0;
        if (D_004D1290[0].f48 == D_003B20A0.map) {
            id = 0;
        } else {
        loop_13:
            i += 1;
            if (i < 0xD) {
                if (D_004D1290[i].f48 == D_003B20A0.map) {
                    id = (s32) i;
                } else {
                    goto loop_13;
                }
            }
        }
        if ((D_003B20A0.map ^ 0x65) == 0) {
            id = 1;
        }
        M2C_FIELD(state, s32 *, 0xB0C) = 2;
        M2C_FIELD(state, s32 *, 0xAFC) = 0;
        M2C_FIELD(state, s32 *, 0xB00) = 0;
        M2C_FIELD(state, s32 *, 0xB08) = 0;
        M2C_FIELD(state, s32 *, 0xB04) = M2C_FIELD(state, s32 *, 0xB14) = id;
    }
    temp_a0 = M2C_FIELD(state, s32 *, 0xB14);
    i = 0;
    M2C_FIELD(state, s32 *, 0xB18) = temp_a0;
    player_set_motion_group(state, gadget_motion_group((s32) temp_a0));
    M2C_FIELD(state, s128 *, 0xB80) = (s128) D_0051E320;
    do {
        gadget_make(D_0051E330, 0, 0, i, 0);
        i += 1;
    } while (i < 0xD);
    table = D_004D1290;
    shots_reset();

    temp_v0 = M2C_FIELD(state, s32 *, 0xB14);
    if (table[temp_v0].callback) {
        temp_a0 = player_get(0);
        temp_v1 = M2C_FIELD(state, s32 *, 0xB14);
        table[temp_v1].callback(temp_a0, &table[temp_v1]);
    }
}
