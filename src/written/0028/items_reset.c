#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void chip_combo_reset(void);

extern s32 D_003E0664[];
extern M2C_UNK D_004D1B00[];
extern M2C_UNK D_0051E7E0[];
extern M2C_UNK D_0051E7F0[];
extern s32 D_005358A0;
extern s32 D_005358A4;
extern s32 D_00536660;
extern M2C_UNK D_005DC020[];

typedef struct { u8 pad[8]; s8 active, flag; u8 rest[0xC6]; } Slot;

void items_reset(void) {
    void *base = D_005DC020;
    Slot *slot = (Slot *)(base + 0x50);
    s32 i;
    void *output;

    for (i = 0; i < 64; i++, slot++) {
        slot->active = 0;
        slot->flag = 0;
    }
    chip_combo_reset();
    D_00536660 = 0;
    D_005358A0 = -1;
    D_005358A4 = 0;
    output = D_004D1B00;
    M2C_FIELD(output, s128 *, 0x200) = *(s128 *)(D_003E0664[0] >= 3 ? D_0051E7E0 : D_0051E7F0);
}
