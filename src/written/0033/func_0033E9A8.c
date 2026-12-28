#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
f32 func_001A2C40(f32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, s32);
void func_003332F0(s32, s32, f32, f32);
void func_00339AB0(s32, s32, s32, s32);
void func_0033EBF0(s32, s32);

extern M2C_UNK D_004DE800[];


s128 func_0033E9A8(s32 arg0, s32 arg1, s128 arg2) {
    s8 *table;
    f32 w;
    s32 offset;
    /* Matching device: load the count in a1 before setting up a0. */
    register s32 count __asm__("$5");
    f32 depth;
    f32 phase;
    f32 size;
    f32 angle;
    f32 tau;
    s128 color;
    f32 x;
    s32 state;
    s32 index;
    void *item;


    state = arg1;
    func_00339AB0(arg0, arg1, 0, 0);
    if (M2C_FIELD(state, s32 *, 0x2E4) == 4) {
        index = 0;
        count = 0x28;
        func_003332F0(3, count, 0.75f, 0.9f);
        tau = 6.2831851f;
        func_0033EBF0(state, 0x64);
        w = 1.0f;
        table = (void *)D_004DE800;
        item = (void *)(state + 0x528);
        do {
            phase = 3.141593f - (((f32) (index - M2C_FIELD(state, s32 *, 0x4FC)) - M2C_FIELD(state, f32 *, 0x4F8)) * tau * 0.08333333f);
            angle = float_mod(phase, tau);
            x = (func_001A2C40(angle - 1.5707963f) * 0.4f) + 0.5f;
            depth = func_001A2C40(angle);
            if (depth < 0.0f) {
                color = vec_set(128.0f, 128.0f, 128.0f, float_abs(depth) * 128.0f);
            } else {
                color = vec_set(128.0f, 128.0f, 128.0f, 0.0f);
            }
            size = float_abs(depth) * 0.7f;
            offset = index << 5;

            if (M2C_FIELD(item, s32 *, 0) != 0) {
                if (index == 3) {
                    size *= 2.0f;
                }
                func_00224820(vec_set(x, 0.19999999f, 0.0f, w), vec_set(size, size, 0.0f, w), M2C_FIELD((offset + (s32)table), s32 *, 0x14), 0x64, 0.0f, color, 1);
            } else {
                func_00224820(vec_set(x, 0.19999999f, 0.0f, w), vec_set(size, size, 0.0f, w), 0x19, 0x64, 0.0f, color, 1);
            }
            index += 1;
            item += 0x20;
        } while (index < 0xC);
    }
    return 0;
}
