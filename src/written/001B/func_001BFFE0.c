#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "globals/D_003B20A0.h"
#include "globals/D_0054A8D0.h"

extern s32 D_003E06B0[];
extern s8 D_00534F00;
static s8 stages[10] = {9, 0, 10, 0, 11, 0, 12, 0, 13, 0};
extern s32 D_00534F04, D_005364AC;
extern f32 D_0052DEC0, D_0052DEC4, D_0052DEC8;
void func_001BE2B8(s32);
s32 func_001C9F90(void);
void func_001C9D38(s32, s32, s128);
void func_001A0C10(s32, s32, s32, s32);
void func_001B9038(s32, f32);
void func_001C77E8(void);
void func_001A4300(s32);
void func_001A4340(s32, s32);
void func_0019B9B0(s32);
void func_001B50F0(void);
void func_0023B0D8(void);
void func_0019BC10(void);
void func_0018DB10(s32);
void func_001BCD78(void);
void func_0019BB68(s32);
void func_001A5918(s32);

void func_001BFFE0(void) {
    s32 phase, start;
    T0054A8D0 *scene;

    D_0054A8D0.frame++;
    if (D_0054A8D0.unk24 == 3 && D_0054A8D0.frame > 0) {
        func_001BE2B8(5);
        return;
    }
    start = func_001C9F90();
    if (!start) {
        func_001C9D38(0, 100, vec_words(1, start, start, start));
        func_001A0C10(0, 0, 0, 0);
    }
    if (func_001C9F90() == 1) {
        f32 t = float_clamp(D_0054A8D0.frame * D_0052DEC0, 0.0f, 1.0f);
        func_001B9038(D_003E06B0[0], 1.0f - t);
        if (D_0054A8D0.unk24) {
            /* Preserve the timing of the fade read. */
            f32 value = ((volatile T0054A8D0 *)&D_0054A8D0)->unk18;
            D_0054A8D0.unk18 = float_min((value + D_0052DEC4) * D_0052DEC8, 1.0f);
        }
    }
    phase = func_001C9F90();
    if (phase != 2) {
        return;
    }
    func_001C77E8();
    scene = &D_0054A8D0;
    if (scene->unk24 == 0) {
        func_001A4300(stages[D_00534F04]);
        func_001A4340(1, 0);
        func_0019B9B0(11);
        D_00534F04 = (D_00534F04 + 1) % 10;
        return;
    } else switch (scene->unk24) {
    case 1:
        D_005364AC = 0;
        D_003B20A0.active = 1;
        if (D_003B20A0.flag) {
            func_001B50F0();
            func_0023B0D8();
            D_003B20A0.flag = 0;
        }
        if (D_0054A8D0.timer) {
            func_0019BC10();
            D_00534F00 = 3;
        } else {
            func_0018DB10(1);
        }
        func_001BCD78();
        if (D_0054A8D0.timer) {
            D_003B20A0.state = 10;
            func_0019BB68(10);
            /* Preserve the transition call. */
            do {
                func_0019B9B0(2);
            } while (0);
            return;
        }
        break;
    case 2:
        D_003B20A0.active = 1;
        scene->state = 0;
        func_001BE2B8(3);
        return;
    case 3:
    default:
        return;
    }
    func_001A4300(1);
    func_001A5918(1);
    func_001A4340(2, 10);
    /* Preserve the final transition call. */
    do {
        func_0019B9B0(11);
    } while (0);
}
