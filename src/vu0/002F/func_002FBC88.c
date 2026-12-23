#include "stage_entry.h"

typedef struct {
    s128 unk0;
    s128 unk10;
} T002FBC88Entry;

typedef struct {
    s32 unk0;
    u8 unk4[0x35C];
    T002FBC88Entry entries[1];
} T002FBC88List;

typedef struct {
    u8 unk0[0x730];
    T002FBC88List *unk730;
} T002FBC88;

s32 func_002FB100(s32, s32);
s32 func_002FB180(s32, s32, s32);

extern ScriptValue D_005225E0;
extern ScriptValue D_005225F0;
extern ScriptValue D_00522600;
extern ScriptValue D_00522610;
extern char D_00522620[];
extern ScriptValue D_00522630;
extern ScriptValue D_00522640;
extern ScriptValue D_00522650;
extern ScriptValue D_00522660;

void func_002FBC88(T002FBC88 *arg0) {
    char buffer[0x10];
    T002FBC88List *owner = arg0->unk730;
    T002FBC88Entry *entry = owner->entries;
    s32 count = func_002FB100(owner->unk0, 0);
    s32 i;
    s32 list;
    s32 number;
    s32 found;

    for (i = 0; i < count; i++) {
        number = func_002FB180(owner->unk0, i, 1);
        if (number < 0) {
            continue;
        }
        found = 0;
        list = func_0019F030(func_00192D80(func_0019E8B0(D_003B20A0.unk7C), D_005225E0.q));
        func_0019F300(list, D_005225F0.q, D_00522600.q);
        while (func_0019F340() == 0) {
            if (number == low_word(setting_or_minus_one(D_00522610.q))) {
                func_00394048(buffer, D_00522620, number);
                entry->unk0 = func_001A41B0(buffer);
                entry->unk10 = setting_or(D_00522630.q, D_00522640.q);
                found = 1;
                break;
            }
        }
        func_0019F408();
        func_0019F088(list);
        if (found == 0) {
            func_00394048(buffer, D_00522620, number);
            entry->unk0 = D_00522650.q;
            entry->unk10 = D_00522660.q;
        }
        entry++;
    }
}
