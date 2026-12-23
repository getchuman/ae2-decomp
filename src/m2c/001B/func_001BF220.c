#include "common.h"

void func_001C9F70(void);
extern s8 D_003B216D[];
extern s32 D_003EC308[];
extern f32 D_0052DE34;
extern f32 D_0052DE38;
typedef struct { u8 p0[0x18]; s32 f18; u8 p1[0xC]; f32 f28; u8 p2[0x4]; s32 f30; u8 p3[0x4]; s32 f38; } T0054A8D0;
extern T0054A8D0 D_0054A8D0;

void func_001BF220(void) {
    if (D_003B216D[0] != 0) {
        D_003EC308[0] = 1;
        D_0054A8D0.f30 = 0;
    } else {
        D_003EC308[0] = 0;
        if (D_0054A8D0.f30 == 0) {
            D_0054A8D0.f30 = 1;
        }
    }
    D_0054A8D0.f18 = 0;
    D_0054A8D0.f38 = 0;
    D_0054A8D0.f28 = (f32) (((f32) D_0054A8D0.f30 * D_0052DE34) + D_0052DE38);
    func_001C9F70();
}
