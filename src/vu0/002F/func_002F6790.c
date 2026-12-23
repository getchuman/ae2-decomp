#include "stage_entry.h"

extern s128 D_00521EA0;

void func_002F6790(s32 arg0, s32 arg1, s128 key, s32 value) {
    s32 i;
    s32 j;
    s32 list;
    s32 count = 0;
    StageEntry *entry = &D_00535A80->sides[arg0].entries[arg1];
    s128 name = func_002F9AE0(1);

    for (i = 0; i < 3; i++) {
        list = func_0019F030(func_00192D80(func_0019E8B0(D_003B20A0.unk7C), D_004D68B0[i]));
        func_0019F300(list, D_00521EA0, D_004D6950[15].q);
        do {
            if (func_0019F340() != 0) {
                break;
            }
            if (low_word(setting_or_minus_one(key)) == value) {
                stage_entry_read(entry);
                entry->unkC0 = setting_or_zero(name);
                for (j = 0; j < 8; j++) {
                    entry->unk40[j] = setting_or_zero(func_002F9A88(1, j));
                }
                if (D_00535A80->unkDC != 3 && D_00535A80->unkDC != 4) {
                    entry->unk120 = 1.0f;
                }
                entry++;
                count++;
            }
        } while (count == 0);
        func_0019F408();
        func_0019F088(list);
        if (count != 0) {
            break;
        }
    }
}
