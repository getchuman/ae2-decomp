#include "stage_entry.h"

extern char D_005223F0[];
extern ScriptValue D_00522400;
extern ScriptValue D_00522410;
extern ScriptValue D_00522420;
extern ScriptValue D_00522430;
extern ScriptValue D_00522440;
extern ScriptValue D_00522450;
extern ScriptValue D_00522460;
extern ScriptValue D_00522470;
extern ScriptValue D_00522480;
extern ScriptValue D_00522490;
extern ScriptValue D_005224A0;
extern ScriptValue D_005224B0;
extern ScriptValue D_005224C0;
extern ScriptValue D_005224D0;
extern ScriptValue D_005224E0;
extern ScriptValue D_005224F0;
extern ScriptValue D_00522500;
extern ScriptValue D_00522510;
extern ScriptValue D_00522520;
extern ScriptValue D_00522530;
extern ScriptValue D_00522540;
extern ScriptValue D_00522550;
extern ScriptValue D_00522560;
extern char D_00535AD0[];

void func_002FB3F8(StageRecordOwner *arg0, StageRecord *arg1, s32 number) {
    char buffer[0x10];
    char name[0x10];
    s32 found = 0;
    s32 i;
    s32 list;

    arg1->number = number;
    i = 0;
    do {
        func_00394048(name, D_005223F0, i + 1);
        list = func_0019F030(func_00192D80(func_0019E8B0(D_003B20A0.unk7C), func_001A41B0(name)));
        func_0019F300(list, D_00522400.q, D_00522410.q);
        while (func_0019F340() == 0) {
            if (low_word(setting_or_minus_one(D_00522420.q)) == number) {
                arg1->unk8 = low_word(setting_or_zero(D_00522430.q));
                arg1->unkC = low_word(setting_or_zero(D_00522440.q));
                arg1->unk10 = low_word(setting_or_zero(D_00522450.q));
                arg1->unk30 = setting_or_zero(D_00522460.q);
                arg1->unk40 = setting_or_zero(D_00522470.q);
                arg1->unk14 = low_word(setting_or_zero(D_00522480.q));
                for (i = 0; i < 8; i++) {
                    func_00394048(buffer, D_00535AD0, i);
                    arg1->unk50[i] = setting_or_zero(func_001A41B0(buffer));
                }
                arg1->unkD0 = setting_or_zero(D_00522490.q);
                arg1->unkE0 = setting_or_zero(D_005224A0.q);
                arg1->unkF0 = setting_or_zero(D_005224B0.q);
                arg1->unk20 = setting_or(D_005224C0.q, D_005224D0.q);
                arg1->unk4 = low_word(setting_or_zero(D_005224E0.q));
                arg1->unk100 = setting_or_zero(D_005224F0.q);
                found = 1;
                break;
            }
        }
        func_0019F408();
        func_0019F088(list);
        i++;
    } while (i < 2 && found == 0);
    if (found == 0) {
        arg0->unk724 = number;
        arg1->number = 1;
        arg1->unk14 = arg1->unk10 = arg1->unkC = arg1->unk8 = 3;
        arg1->unk30 = D_00522500.q;
        arg1->unk40 = D_00522510.q;
        arg1->unk20 = D_00522520.q;
        arg0->flags |= 2;
    } else {
        arg0->flags &= ~2;
    }
    if (arg1->number >= 300) {
        arg1->number = 1;
        arg1->unk14 = arg1->unk10 = arg1->unkC = arg1->unk8 = 3;
        arg1->unk30 = D_00522530.q;
        arg1->unk40 = D_00522540.q;
        arg1->unk20 = D_00522550.q;
        arg0->flags |= 4;
    } else {
        arg0->flags &= ~4;
    }
    if (vec_is_zero(arg1->unkF0)) {
        arg1->unkF0 = D_00522560.q;
    }
    arg1->unk190 = 0;
    arg1->unk194 = 0;
}
