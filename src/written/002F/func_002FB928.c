#include "packed_halves.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "stage_entry.h"
#include "vu0.h"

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
        func_00394048(name, D_005223F0, i + 1);
        list = func_0019F030(func_00192D80(func_0019E8B0(D_003B20A0.unk7C), func_001A41B0(name)));
        func_0019F300(list, D_00522570.q, D_00522580.q);
        while (func_0019F340() == 0) {
            if (low_word(setting_or_minus_one(D_00522590.q)) == record->number) {
                record->unk110 = setting_or_zero(D_005225A0.q);
                record->unk120 = setting_or_zero(D_005225B0.q);
                record->unk130 = setting_or_zero(D_005225C0.q);
                record->unk140 = setting_or_zero(D_005225D0.q);
                found = 1;
                break;
            }
        }
        func_0019F408();
        func_0019F088(list);
        i++;
    } while (i < 2 && found == 0);
    if (found == 0) {
        /* Matching device: keep the W component in f1 and its packed pair in v1. */
        s128 high;
        register s128 one __asm__("$3");
        s128 zero;
        f32 depth;
        register f32 unit __asm__("$f1");

        depth = 100.0f;
        unit = 1.0f;
        zero = 0;
        high = pcpyud(zero, zero);
        high = prot3w(pextlw(depth, high));
        packed_join_to(high, high, zero);
        one = ppacw(unit, zero);
        record->unk110 = high;
        record->unk120 = 0;
        one = prot3w(one);
        packed_join_to(zero, one, zero);
        record->unk130 = zero;
        record->unk140 = vec_axis_z();
        arg0->flags |= 8;
    } else {
        arg0->flags &= ~8;
    }
}
