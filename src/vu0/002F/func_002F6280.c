#include "stage_entry.h"

extern s128 D_00521E90;
extern s32 D_004D6A50[][5];

void func_002F6280(s32 arg0, s128 key, s32 value) {
    s32 list;
    s32 i;
    s32 j;
    s32 count = 0;
    s128 name = func_002F9AE0(1);
    StageEntry *entry;

    for (i = 0; i < 3; i++) {
        list = func_0019F030(func_00192D80(func_0019E8B0(D_003B20A0.unk7C), D_004D68B0[i]));
        func_0019F300(list, D_00521E90, D_004D6950[15].q);
        while (func_0019F340() == 0) {
            if (low_word(setting_or_minus_one(key)) == value) {
                entry = &D_00535A80->sides[arg0].entries[D_004D6A50[arg0][count]];
                stage_entry_read(entry);
                entry->unkC0 = setting_or_zero(name);
                for (j = 0; j < 8; j++) {
                    entry->unk40[j] = setting_or_zero(func_002F9A88(1, j));
                }
                count++;
                if (D_00535A80->unkDC != 3 && D_00535A80->unkDC != 4) {
                    entry->unk120 = 1.0f;
                }
            }
        }
        func_0019F408();
        func_0019F088(list);
    }
}
