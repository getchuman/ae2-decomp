#include "vu0.h"
#include "m2c_macros.h"

s128 func_0017C778(void);
s128 func_00138B18(s32, s128);
s128 func_0017C378(s128, s128);
s128 func_0028ED58(s32);
void func_0017EB70(s128);
s32 func_0013AD48(s32, s128, s128, f32);
s32 func_001DAD70(s32, s32, s128, s32, s32);
s128 func_001DA888(s32);
void func_0017EE48(s32, s128);
f32 func_001C9BE0(s128, s128, s128);
void func_001DAC60(s32);
void func_00281290(s128, s128);
void func_001B79C0(s32);

extern s128 D_004F3DB0;
extern s128 D_004F3DC0;
extern s128 D_004F3DD0;
extern s128 D_004F3DE0;
extern s128 D_004F3DF0;

void func_00167DD0(s32 state, f32 scale) {
    s32 objects[24];
    s32 actor = M2C_FIELD(state, s32 *, 0);
    s128 center = func_00138B18(actor, D_004F3DB0);
    s128 left = vec_add(func_00138B18(actor, D_004F3DC0), vec_with_x(0, -100.0f));
    s128 right = vec_add(func_00138B18(actor, D_004F3DD0), vec_with_x(0, 100.0f));
    /* Matching device: keep the scaled vector in a1 for the VU addition. */
    register s128 move __asm__("$5") = vec_scale(func_0017C378(func_0017C778(), center), scale);
    s32 count, i;

    __asm__ volatile("" : "+r"(move));
    M2C_FIELD(state, s128 *, 0xB90) = vec_add(M2C_FIELD(state, s128 *, 0xB90), move);
    func_0017EB70(vec_scale(func_0017C378(func_0028ED58(6), center), scale));
    func_0013AD48(actor, left, right, M2C_FIELD(state, f32 *, 0x9C));

    count = func_001DAD70((s32)objects, 24, D_004F3DE0, 0, 0);
    for (i = 0; i < count; i++) {
        s32 object = objects[i];

        func_0017EE48(object, vec_scale(func_0017C378(func_001DA888(object), center), scale));
        if (func_001C9BE0(left, right, func_001DA888(object)) <= M2C_FIELD(state, f32 *, 0x9C)) {
            func_001DAC60(object);
            func_00281290(D_004F3DF0, func_001DA888(object));
            func_001B79C0(0x1D0);
        }
    }
}
