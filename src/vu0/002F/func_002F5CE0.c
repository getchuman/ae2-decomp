#include "stage_entry.h"
#include "game.h"

extern s128 D_00521E30;

void func_002F5CE0(StageEntry *entry, s32 number, s32 kind) {
    s32 i;
    s32 j;
    s32 list;
    s128 name = func_002F9AE0(kind);

    for (i = 0; i < 3; i++) {
        list = settings_open(pack_file_data(map_pack_name(D_003B20A0.map), D_004D68B0[i]));
        settings_select(list, D_00521E30, D_004D6950[15].q);
        while (settings_next() == 0) {
            if (low_word(setting_or_minus_one(D_004D6950[14].q)) == number) {
                entry->unkC0 = setting_or_zero(name);
                for (j = 0; j < 8; j++) {
                    entry->unk40[j] = setting_or_zero(func_002F9A88(kind, j));
                }
            }
        }
        settings_deselect();
        settings_close(list);
    }
}
