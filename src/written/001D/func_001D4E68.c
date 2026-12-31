#include "mmi.h"
#include "setting_entries.h"

s32 func_00192458(s32, s128, f32);
void *heap_alloc(s32, char *, s32);
s32 sound_find(s128);
s32 func_001D4E10(s128, f32);
/* Single global load at 0x001DA648. */
s32 func_001DA648(void) __attribute__((pure));
void *memcpy(void *, const void *, u32);

extern s128 D_00504A90[], D_00504AA0[], D_00504AB0[], D_00504AC0[], D_00504AD0[], D_00504AE0[];
extern s32 D_0053479C;
extern char D_00534FA0[];
extern s32 *D_005364F8;
extern s32 D_005364FC;
extern s32 *D_00536500;
extern s32 D_00536504;

void func_001D4E68(void)
{
    s32 sounds[32], spatial[32];
    s32 count, size;

    D_005364FC = 0;
    D_00536504 = 0;
    settings_select(func_001DA648(), D_00504A90[0], D_00504AA0[0]);
    while (!settings_next()) {
        s128 pos = setting_value(NAME("pos"));
        s128 name = setting_value(NAME("sound"));
        f32 volume = low_float(setting_value(NAME("volume")));
        s32 flag = low_word(setting_value(NAME("flag")));

        if (!flag) {
            s32 handle = func_001D4E10(name, volume);
            sounds[D_005364FC++] = handle;
        } else {
            s32 id = sound_find(name);
            s32 handle = 0;
            if (id >= 0)
                handle = func_00192458(id, pos, volume);
            spatial[D_00536504++] = handle;
        }
    }
    if (D_005364FC) {
        count = D_005364FC;
        size = count * sizeof(s32);
        D_005364F8 = heap_alloc(size, D_00534FA0, D_0053479C);
        memcpy(D_005364F8, sounds, size);
    }
    if (D_00536504) {
        count = D_00536504;
        size = count * sizeof(s32);
        D_00536500 = heap_alloc(size, D_00534FA0, D_0053479C);
        memcpy(D_00536500, spatial, size);
    }
    settings_deselect();
}
