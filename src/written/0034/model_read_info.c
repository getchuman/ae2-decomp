#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "setting_entries.h"

/* The names are guesses. */
typedef struct {
    s128 unk0;
    s128 unk10;
    u8 unk20[0x10];
    s128 matrix[4];
    u8 unk70[0x10];
} First;

typedef struct {
    s128 unk0;
    s128 unk10;
    s128 unk20;
    s128 matrix[4];
    s128 unk70;
} Second;

void func_001C95C0(void *, s128, s128, s128);
void *model_alloc(s32, void *);
void model_set_box(s32, s128, s128);
void func_003480F0(void *, s32, s32);
s32 func_00348110(s32);
void func_00348130(void *, s32, s32);
s32 func_00348150(s32);

extern ScriptValue D_00526690;
extern ScriptValue D_005266D0;
extern ScriptValue D_005266E0;
extern u8 D_00535F08[];
extern u8 D_00535F10[];

static inline s128 radians(s128 angles) {
    s128 result;

    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(0.017453291f));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(angles));
    __asm__ volatile("vmulx.xyzw $vf1,$vf1,$vf2x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    return result;
}

void model_read_info(s32 source, s32 owner) {
    ScriptValue root = D_00526690;
    s32 stream;
    s32 firstCount = 0;
    s32 count = 0;
    s32 i;

    stream = settings_open(source);
    settings_select(stream, root.q, NAME("bbox"));
    if (settings_next() == 0) {
        s128 origin = setting_value(NAME("trs"));
        s128 extent = setting_value(NAME("scl"));
        ScriptValue cornerA = D_005266D0;
        ScriptValue cornerB = D_005266E0;
        s128 low, high;

        /* Both corners times the extent, plus the origin */
        __asm__ volatile("qmtc2 %0,$vf1" : : "r"(cornerA.q));
        __asm__ volatile("qmtc2 %0,$vf2" : : "r"(cornerB.q));
        __asm__ volatile("qmtc2 %0,$vf3" : : "r"(origin));
        __asm__ volatile("qmtc2 %0,$vf4" : : "r"(extent));
        __asm__ volatile("vmula.xyzw ACC,$vf1,$vf4");
        __asm__ volatile("vmaddw.xyzw $vf1,$vf3,$vf0w");
        __asm__ volatile("vmula.xyzw ACC,$vf2,$vf4");
        __asm__ volatile("vmaddw.xyzw $vf2,$vf3,$vf0w");
        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(high));
        __asm__ volatile("qmfc2 %0,$vf2" : "=r"(low));
        model_set_box(owner, low, high);
    }
    settings_deselect();
    if (func_00348110(owner) == 0) {
        settings_select(stream, root.q, NAME("mark"));
        while (settings_next() == 0) firstCount++;
        settings_deselect();
        if (firstCount > 0) {
            First *list = model_alloc(firstCount * sizeof(First), D_00535F08);

            settings_select(stream, root.q, NAME("mark"));
            for (i = 0; i < firstCount; i++) {
                s128 angles, scale;

                settings_next();
                list[i].unk0 = setting_value(NAME("id"));
                list[i].unk10 = setting_value(NAME("parent"));
                angles = radians(setting_value(NAME("rot")));
                scale = setting_value(NAME("trs"));
                func_001C95C0(list[i].matrix, angles, scale, setting_value(NAME("scl")));
            }
            settings_deselect();
            func_003480F0(list, owner, firstCount);
        }
    }
    if (func_00348150(owner) == 0) {
        settings_select(stream, root.q, NAME("dop"));
        while (settings_next() == 0) count++;
        settings_deselect();
        if (count > 0) {
            Second *list = model_alloc(count * sizeof(Second), D_00535F10);

            settings_select(stream, root.q, NAME("dop"));
            for (i = 0; i < count; i++) {
                s128 angles, scale;

                settings_next();
                list[i].unk0 = setting_value(NAME("id"));
                list[i].unk10 = setting_value(NAME("parent"));
                list[i].unk20 = setting_value(NAME("type"));
                list[i].unk70 = 0;
                angles = radians(setting_value(NAME("rot")));
                scale = setting_value(NAME("trs"));
                func_001C95C0(list[i].matrix, angles, scale, setting_value(NAME("scl")));
            }
            settings_deselect();
            func_00348130(list, owner, count);
        }
    }
    settings_close(stream);
}
