#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "globals/D_004D08F0.h"

void func_0026F5E8(s32);
s32 func_0026F8E0(s32);
void func_00270598(s32);
void func_00271D48(void *, s32);
/* The names are guesses. */
typedef struct {
    u8 unk0[0x50];
    s32 state;
    u8 unk54[8];
    s32 unk5C;
    u8 unk60[0x200];
    s32 unk260;
    u8 unk264[0xC];
} Entry;

extern M2C_UNK D_004CBAF0[];

s32 func_00270608(s32 arg0, f32 fparg0, s32 arg1) {
    s32 index = func_0026F8E0(arg0);
    Entry *entry = &((Entry *) D_004CBAF0)[index];
    s32 i;
    /* matching device: a fixed register for the zero; the compiler would take $f12. */
    register f32 zero __asm__("$f2");

    if (entry->state == 0 || D_004D08F0.unk5C > 0) {
        return -1;
    }
    D_004D08F0.unk14 = D_004D08F0.unk4;
    zero = 0.0f;
    if (fparg0 > zero && D_004D08F0.unk4 != index) {
        D_004D08F0.unk70 = D_004D08F0.unk30;
        D_004D08F0.unk80 = D_004D08F0.unk40;
        D_004D08F0.unk90 = 1.0f;
        D_004D08F0.unk94 = float_clamp(fparg0, zero, 0.999999f);
    } else {
        D_004D08F0.unk90 = 0.0f;
        D_004D08F0.unk94 = 0.0f;
    }
    for (i = 0; i < 32; i++) {
        if (((Entry *) D_004CBAF0)[i].state == 2) {
            M2C_FIELD((u8 *) D_004CBAF0 + i * sizeof(Entry), s32 *, 0x50) = 1;
        }
    }
    D_004D08F0.unk4 = index;
    entry->state = 2;
    entry->unk5C = 0;
    func_00270598(arg0);
    func_00271D48(entry, 0);
    entry->unk260 = 1;
    func_0026F5E8(arg0);
    return 0;
}
