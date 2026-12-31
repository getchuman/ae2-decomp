#include "packed_halves.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "stage_entry.h"
#include "vu0.h"
#include "game.h"

extern char D_005223F0[];
extern ScriptValue D_00522570;
extern ScriptValue D_00522580;
extern ScriptValue D_00522590;
extern ScriptValue D_005225A0;
extern ScriptValue D_005225B0;
extern ScriptValue D_005225C0;
extern ScriptValue D_005225D0;

void func_002FB928(StageRecordOwner *arg0) {
    char name[0x10];
    StageRecord *record = &arg0->record;
    s32 found = 0;
    s32 i;
    s32 list;

    i = 0;
    do {
        sprintf(name, D_005223F0, i + 1);
        list = settings_open(pack_file_data(map_pack_name(D_003B20A0.map), name_from_text(name)));
        settings_select(list, D_00522570.q, D_00522580.q);
        while (settings_next() == 0) {
            if (low_word(setting_or_minus_one(D_00522590.q)) == record->number) {
                record->unk110 = setting_or_zero(D_005225A0.q);
                record->unk120 = setting_or_zero(D_005225B0.q);
                record->unk130 = setting_or_zero(D_005225C0.q);
                record->unk140 = setting_or_zero(D_005225D0.q);
                found = 1;
                break;
            }
        }
        settings_deselect();
        settings_close(list);
        i++;
    } while (i < 2 && found == 0);
    if (found == 0) {
        record->unk110 = vec_with_z_in_high(0, 100.0f);
        record->unk120 = 0;
        record->unk130 = vec_with_w(0, 1.0f);
        record->unk140 = vec_axis_z();
        arg0->flags |= 8;
    } else {
        arg0->flags &= ~8;
    }
}
