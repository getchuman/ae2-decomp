#include "mmi.h"

s32 func_00192458(s32, s128, f32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void *func_001A3868(s32, char *, s32);
s32 func_001B7E98(s128);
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

    D_005364FC = 0;
    D_00536504 = 0;
    func_0019F300(func_001DA648(), D_00504A90[0], D_00504AA0[0]);
    while (!func_0019F340()) {
        s128 pos = func_0019F128(D_00504AB0[0]);
        s128 name = func_0019F128(D_00504AC0[0]);
        f32 volume = low_float(func_0019F128(D_00504AD0[0]));
        s32 flag = low_word(func_0019F128(D_00504AE0[0]));

        if (!flag) {
            s32 handle = func_001D4E10(name, volume);
            sounds[D_005364FC++] = handle;
        } else {
            s32 id = func_001B7E98(name);
            s32 handle = 0;
            if (id >= 0)
                handle = func_00192458(id, pos, volume);
            spatial[D_00536504++] = handle;
        }
    }
    /* Matching device: keep each count in a0 for the size calculation. */
    {
        register s32 count __asm__("$4") = D_005364FC;
        if (count) {
            s32 size = count * sizeof(s32);
            D_005364F8 = func_001A3868(size, D_00534FA0, D_0053479C);
            memcpy(D_005364F8, sounds, size);
        }
    }
    {
        register s32 count __asm__("$4") = D_00536504;
        if (count) {
            s32 size = count * sizeof(s32);
            D_00536500 = func_001A3868(size, D_00534FA0, D_0053479C);
            memcpy(D_00536500, spatial, size);
        }
    }
    func_0019F408();
}
