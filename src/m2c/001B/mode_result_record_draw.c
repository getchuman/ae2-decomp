#include "common.h"
#include "game.h"
#include "version.h"

void func_001BD5A8(f32, f32);
void func_001BD6C0(s32, f32, f32);
void func_001BDA10(s32);
typedef struct { u8 p0[0x20]; u32 f20; s32 f24; } T0053EE00;
extern T0053EE00 D_0053EE00;

void mode_result_record_draw(void) {
    s32 var_a0;
    if (D_003B20A0.unkCC == 0) {
        goto block_9;
    }
    func_001BD5A8(0.5f, EUROPE(0.017857142f, 0.015625f));
    if (D_0053EE00.f24 != 2) {
        goto block_3;
    }
    var_a0 = (D_0053EE00.f20 == 0) ? 2 : 1;
    goto block_7;
block_3:
    if (D_0053EE00.f24 == 1) {
        var_a0 = (D_0053EE00.f20 != 0) ? 0 : 2;
    } else {
        var_a0 = 0;
    }
block_7:
    func_001BD6C0(var_a0, 0.5f, EUROPE(0.18749999f, 0.1640625f));
    if ((u32) D_0053EE00.f20 >= 3U) {
        goto block_9;
    }
    func_001BDA10((s32) D_0053EE00.f20);
block_9:
    return;
}
