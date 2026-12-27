#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001B7A88(s32, s128, f32);
static inline s32 func_001B7A88_inline(s32 a0, s128 a1, f32 a2) { return func_001B7A88(a0, a1, a2); }
void func_00207D48(s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
void func_00281BC8(s32, s32, f32);
static inline void func_00281BC8_inline(s32 a0, s32 a1, f32 a2) { func_00281BC8(a0, a1, a2); }
s32 func_00281C10(s32);
void func_00359698(s32);

extern M2C_UNK D_00511840[];
extern M2C_UNK D_00511850[];

static inline void emit(s128 name, s128 pos) {
    s128 axis;
    s128 key = name;
    axis = vec_axis_y();
    func_002812C0(key, pos, axis, 3.0f);
}

void func_001E5B88(s32 arg0, s32 arg1) {
    s128 position;

    func_00359698(arg1 + 0x60);
    if ((M2C_FIELD(arg1, s32 *, 0x2C) != 0) || (M2C_FIELD(arg1, s32 *, 0x24) != 0) || (M2C_FIELD(arg1, s32 *, 0x28) != 0)) {
        if (func_00281C10(M2C_FIELD(arg1, s32 *, 0x50)) != 4) {
            func_00207D48(M2C_FIELD(arg1, s32 *, 0x40), 2);
            func_00281BC8_inline(M2C_FIELD(arg1, s32 *, 0x50), 4, 0.3f);
        }
    } else if (func_00281C10(M2C_FIELD(arg1, s32 *, 0x50)) != 2) {
        func_00207D48(M2C_FIELD(arg1, s32 *, 0x40), 0);
        func_00281BC8_inline(M2C_FIELD(arg1, s32 *, 0x50), 2, 0.3f);
    }
    if (((s32) M2C_FIELD(arg1, s32 *, 0x28) % 60) == 0x3B) {
        position = func_00207D60(M2C_FIELD(arg1, s32 *, 0x40));
        func_00281290(M2C_FIELD((void *)D_00511840, s128 *, 0), position);
        func_001B7A88_inline(0x1C9, position, 1.0f);
    }
    if (M2C_FIELD(arg1, s32 *, 0x28) != 1) {
        return;
    }
    emit(M2C_FIELD((void *)D_00511850, s128 *, 0), func_00207D60(M2C_FIELD(arg1, s32 *, 0x40)));
}
