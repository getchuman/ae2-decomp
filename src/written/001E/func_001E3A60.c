#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_001DE838(s32, s32);
s32 func_001DE840(s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
void func_001E32E0(s32, s32);
s32 monkey_sensor(s32) __attribute__((pure));
s32 monkey_animod(s32);
void func_001FECA0(s32, s128);
extern s32 D_00534528;
extern s128 D_00511720[];
extern s128 D_00511730[];

s32 func_001E3A60(s32 obj, s32 ticks) {
    s32 a = monkey_sensor(obj);
    s32 b = monkey_animod(obj);

    if (func_001E32C0(a) & 8) {
        func_001DE838(b, 1);
        if (func_001DE840(b)) {
            func_001E32E0(a, 1);
            func_001E32C8(a, 8);
            ticks = FRAMES_DOWN(D_00534528);
        }
    } else if (ticks > 0) {
        if (ticks == FRAMES_DOWN(D_00534528)) {
            if (func_001E32C0(a) & 0x10) {
                func_001FECA0(obj, D_00511720[0]);
            } else {
                func_001FECA0(obj, D_00511730[0]);
            }
        }
        func_001DE838(b, 1);
        ticks--;
    }
    return ticks;
}
