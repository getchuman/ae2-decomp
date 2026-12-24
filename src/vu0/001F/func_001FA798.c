#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "vu0.h"
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
void func_001FA490(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, pos);
    }
}
static inline void effect_up_at(s128 name, s128 pos, f32 size) {
    if (vec_is_nonzero(name)) {
        func_002812C0(name, pos, vec_axis_y(), size);
    }
}
static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = func_001B7E98(name);

    if (id >= 0) {
        func_001B7A88(id, pos, volume);
    }
}

s32 func_001FA798(s32 arg0, s32 arg1) {
    s32 data = M2C_FIELD(arg1, s32 *, 0);

    if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
        effect_at(M2C_FIELD(data, s128 *, 0x90), M2C_FIELD(arg1, s128 *, 0x30));
        sound_at(M2C_FIELD(data, s128 *, 0xF0), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(data, f32 *, 0x100));
        sound_at(M2C_FIELD(data, s128 *, 0x110), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(data, f32 *, 0x120));
        return 1;
    }
    if (--M2C_FIELD(arg1, s32 *, 0x20) < 0) {
        effect_up_at(M2C_FIELD(data, s128 *, 0x70), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(data, f32 *, 0x80));
        sound_at(M2C_FIELD(data, s128 *, 0xB0), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(data, f32 *, 0xC0));
        sound_at(M2C_FIELD(data, s128 *, 0xD0), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(data, f32 *, 0xE0));
        return 1;
    }
    func_001FA490(arg1);
    M2C_FIELD(arg1, s128 *, 0x40) = vec_add(M2C_FIELD(arg1, s128 *, 0x40), M2C_FIELD(arg1, s128 *, 0x50));
    M2C_FIELD(arg1, f32 *, 0xC8) += 1.0f;
    if ((f32) M2C_FIELD(arg1, s32 *, 0x1C0) <= M2C_FIELD(arg1, f32 *, 0xC8)) {
        M2C_FIELD(arg1, f32 *, 0xC8) = 0.0f;
    }
    return 0;
}
