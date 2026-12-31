#include "stage_entry.h"
#include "game.h"
#include "setting_entries.h"


void func_002F6790(s32 arg0, s32 arg1, s128 key, s32 value) {
    s32 i;
    s32 j;
    s32 list;
    s32 count = 0;
    StageEntry *entry = &D_00535A80->sides[arg0].entries[arg1];
    s128 name = func_002F9AE0(1);

    for (i = 0; i < 3; i++) {
        list = settings_open(pack_file_data(map_pack_name(D_003B20A0.map), D_004D68B0[i]));
        settings_select(list, NAME("class"), D_004D6950[15].q);
        do {
            if (settings_next() != 0) {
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
        settings_deselect();
        settings_close(list);
        if (count != 0) {
            break;
        }
    }
}
