#include "stage_entry.h"
#include "game.h"
#include "setting_entries.h"

extern s32 D_004D6A50[][5];

void func_002F6280(s32 arg0, s128 key, s32 value) {
    s32 list;
    s32 i;
    s32 j;
    s32 count = 0;
    s128 name = func_002F9AE0(1);
    StageEntry *entry;

    for (i = 0; i < 3; i++) {
        list = settings_open(pack_file_data(map_pack_name(D_003B20A0.map), D_004D68B0[i]));
        settings_select(list, NAME("class"), D_004D6950[15].q);
        while (settings_next() == 0) {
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
        settings_deselect();
        settings_close(list);
    }
}
