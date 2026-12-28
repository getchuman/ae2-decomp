#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
s32 func_002DDF08(s32, s32, s32, s32, s128, s128, f32);
void func_002DE768(s32, s128, f32);
void func_002F9FF0(s32);
void func_00315028(f32);
s32 func_00317FB0(void);
f32 func_00318890(s32, s32);

extern void *D_004D9EC8[];
extern M2C_UNK D_005209A0[];
extern M2C_UNK D_005209B0[];
extern void *D_00535C38;

void func_002DB5C0(s32 arg0) {
    s128 c_0;
    s128 c_10;
    f32 var_f12;
    s32 temp_v0;
    /* Matching device: pin the table base, current entry and call argument. */
    register s32 four __asm__("$5");
    s32 id;
    s32 flags;
    s32 i;
    void *temp_a0;
    void *component;
    register void *entry __asm__("$17");

    void **base = D_004D9EC8;
    for (i = 0; i < 0xA; i++) {
        entry = M2C_FIELD(((((s32) (M2C_FIELD(D_00535C38, s32 *, 0x24) + i) % 10) * 4) + (void *)base), void **, 4);
        if (M2C_FIELD(entry, s32 *, 0x660) == 0) {
            goto block_26;
        }
        if (!(M2C_FIELD(entry, s32 *, 0xB8) & 0x10)) {
            goto block_26;
        }
        if (M2C_FIELD(entry, s32 *, 0x3A8) != 0) {
            goto block_26;
        }
        var_f12 = M2C_FIELD(arg0, f32 *, 0xAC) + M2C_FIELD(M2C_FIELD(entry, void **, 0x80), f32 *, 0x7C);
        if (!(M2C_FIELD(entry, s32 *, 0xB4) & 0x04000000)) {
            goto block_6;
        }
        var_f12 = 6.0f;
    block_6:
        if (func_002DDF08(arg0, (s32) entry, (s32) &c_0, (s32) &c_10, M2C_FIELD(entry, s128 *, 0x210), M2C_FIELD(entry, s128 *, 0x220), var_f12) == 0) {
            goto block_25;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0xE8) = 0;
        temp_a0 = M2C_FIELD(base[0], void **, 0x84);
        M2C_FIELD(temp_a0, s32 *, 0x88) = (s32) (M2C_FIELD(temp_a0, s32 *, 0x88) & ~1);
        temp_v0 = func_00317FB0();
        if (temp_v0 != 0) {
            goto block_9;
        }
        goto block_16;
    block_9:
        if (M2C_FIELD(temp_v0, s32 *, 0xC4) == M2C_FIELD(arg0, s32 *, 0xC4)) {
            goto block_16;
        }
        if (M2C_FIELD(entry, s32 *, 0xB4) & 0x04000000) {
            goto block_16;
        }
        if (M2C_FIELD(entry, s32 *, 0xB8) & 0x20000000) {
            goto block_26;
        }
        func_002F9FF0(1);
        M2C_FIELD(entry, s32 *, 0xB8) = (s32) (M2C_FIELD(entry, s32 *, 0xB8) | 0x20000000);
        goto block_26;
    block_16:
        component = entry + 0x80;
        if (!(M2C_FIELD(entry, s32 *, 0xB4) & 0x10000000)) {
            goto block_18;
        }
        four = 4;
        func_002DE768(arg0, M2C_FIELD(entry, s128 *, 0x240), (M2C_FIELD(arg0, f32 *, 0x1E0) * 0.4f) + (M2C_FIELD(M2C_FIELD(component, void **, 0), f32 *, 0) * func_00318890((s32) component, four)));
    block_18:
        flags = M2C_FIELD(entry, s32 *, 0xB4);
        /* Recompute the subobject pointer after the first conditional call. */
        __asm__ volatile("" : "+r"(entry));

        component = entry + 0x80;
        if (!(flags & 0x04000000)) {
            goto block_20;
        }
        four = 4;
        func_002DE768(arg0, M2C_FIELD(entry, s128 *, 0x240), (M2C_FIELD(arg0, f32 *, 0x1E0) * 0.2f) + (M2C_FIELD(M2C_FIELD(component, void **, 0), f32 *, 0) * func_00318890((s32) component, four) * 0.5f));
    block_20:
        id = M2C_FIELD(entry, s32 *, 0xC4);
        M2C_FIELD(entry, s32 *, 0xB8) = (s32) (M2C_FIELD(entry, s32 *, 0xB8) | 0x800);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), AnyField *, 0x74).w = id;
        M2C_FIELD(arg0, f32 *, 0x184) = (f32) 0.1f;
        func_00315028(1.0f);
        if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD((void *)D_004D9EC8, void **, 0), void **, 0x84), s32 *, 0x88) & 0x20)) {
            goto block_22;
        }
        M2C_FIELD(arg0, f32 *, 0x184) = 1.5f;
        M2C_FIELD(arg0, f32 *, 0x98) = (f32) (M2C_FIELD(arg0, f32 *, 0x98) * 0.75f);
    block_22:
        if (M2C_FIELD(entry, s32 *, 0xB8) & 0x20000000) {
            goto block_27;
        }
        func_002F9FF0(1);
        M2C_FIELD(entry, s32 *, 0xB8) = (s32) (M2C_FIELD(entry, s32 *, 0xB8) | 0x20000000);
        if (!(M2C_FIELD(arg0, f32 *, 0x98) >= 2.0f)) {
            goto block_27;
        }
        func_002812C0(M2C_FIELD((void *)D_005209A0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x1A0), M2C_FIELD(arg0, s128 *, 0x180), 0.0f);
        func_002816E0(func_00281290(M2C_FIELD((void *)D_005209B0, s128 *, 0), 0), arg0 + 0x1A0, arg0 + 0x180, 0, 0);
        return;
    block_25:
        M2C_FIELD(arg0, s32 *, 0x3A8) = 1;
    block_26:
        continue;
    }
block_27:
    return;
}
