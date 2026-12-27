#include "common.h"
#include "m2c_macros.h"

void func_00283538(s32, s32);
s128 func_002836D0(s128, s128, s128, s32, s128);
s32 func_002860F8(s32);
void func_00286E10(void);
void func_0029BE40(s32, s32);
void func_002B4478(s32);
s32 func_002C3258(s32);

typedef struct { u8 p0[0x78]; s32 f78; s32 f7C; } T003B20A0;
extern T003B20A0 D_003B20A0;
typedef struct { u8 p0[0x1C]; s32 f1C; u8 p1[0x14]; s8 f34; s8 f35; s8 f36; s8 f37; u8 p2[0x6]; s8 f3E; } T003E0660;
extern T003E0660 D_003E0660;
typedef struct { u8 p0[0x43]; s8 f43; u8 p1[4]; s32 f48; u8 p2[8]; void (*callback)(s32, void *); u8 p3[8]; } T004D1290;
extern T004D1290 D_004D1290[13];
extern s128 D_0051E320;
extern s128 D_0051E330;

void func_002832B0(void) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 id;
    /* Matching device: retain the selected value and slot base in v0 and a1. */
    register s32 value __asm__("$2");
    register s32 base __asm__("$5");
    s32 var_a3;
    s32 i;
    s32 state;
    T004D1290 *table;
    T004D1290 *source;
    s32 one;
    s32 selected;
    void *slot;

    state = func_002C3258(0);
    M2C_FIELD(state, s32 *, 0xAFC) = (s32) D_003E0660.f34;
    M2C_FIELD(state, s32 *, 0xB00) = (s32) D_003E0660.f35;
    M2C_FIELD(state, s32 *, 0xB04) = (s32) D_003E0660.f36;
    M2C_FIELD(state, s32 *, 0xB08) = (s32) D_003E0660.f37;
    M2C_FIELD(state, s32 *, 0xB0C) = (s32) D_003E0660.f3E;
    if (D_003B20A0.f78 != 0x1E) {
        var_a3 = D_003E0660.f1C;
    } else {
        var_a3 = 0x1E;
    }
    i = 3;
    func_00283538(var_a3, D_003B20A0.f7C);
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
    if (M2C_FIELD(((M2C_FIELD(state, s32 *, 0xB0C) * 4) + base), s32 *, 0xAF0) != 0) {
        selected = D_003E0660.f3E;
        M2C_FIELD(state, s32 *, 0xB0C) = selected;
        value = M2C_FIELD(((selected * 4) + base), s32 *, 0xAF0);
        M2C_FIELD(state, s32 *, 0xB14) = value;
    } else {
        value = M2C_FIELD(state, s32 *, 0xAFC);
        M2C_FIELD(state, s32 *, 0xB0C) = 0;
        M2C_FIELD(state, s32 *, 0xB14) = value;
    }
    if (D_003B20A0.f78 == 0x1E) {
        id = (s32)1;
        func_002B4478(state);
        i = 0;
        if (D_004D1290[0].f48 == D_003B20A0.f7C) {
            id = 0;
        } else {
        loop_13:
            i += 1;
            if (i < 0xD) {
                if (D_004D1290[i].f48 == D_003B20A0.f7C) {
                    id = (s32) i;
                } else {
                    goto loop_13;
                }
            }
        }
        if ((D_003B20A0.f7C ^ 0x65) == 0) {
            id = 1;
        }
        M2C_FIELD(state, s32 *, 0xB0C) = 2;
        M2C_FIELD(state, s32 *, 0xAFC) = 0;
        M2C_FIELD(state, s32 *, 0xB00) = 0;
        M2C_FIELD(state, s32 *, 0xB04) = id;
        M2C_FIELD(state, s32 *, 0xB08) = 0;
        /* Keep all four slot writes before publishing the selection. */
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(state, s32 *, 0xB14) = id;
    }
    temp_a0 = M2C_FIELD(state, s32 *, 0xB14);
    i = 0;
    M2C_FIELD(state, s32 *, 0xB18) = temp_a0;
    func_0029BE40(state, func_002860F8((s32) temp_a0));
    M2C_FIELD(state, s128 *, 0xB80) = (s128) D_0051E320;
    do {
        func_002836D0(D_0051E330, 0, 0, i, 0);
        i += 1;
    } while (i < 0xD);
    table = D_004D1290;
    func_00286E10();
    /* Preserve the unadjusted table base across the callback lookup. */
    __asm__("" : "+r"(table));
    temp_v0 = M2C_FIELD(state, s32 *, 0xB14);
    if (table[temp_v0].callback) {
        temp_a0 = func_002C3258(0);
        temp_v1 = M2C_FIELD(state, s32 *, 0xB14);
        table[temp_v1].callback(temp_a0, &table[temp_v1]);
    }
}
