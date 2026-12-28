#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "script_stack.h"
#include "vu0.h"
s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);
void func_001C91E8(s32, f32);
static inline void turn_bone(s32 arg1, s128 bone, f32 angle) {
    s32 m = func_00343410(M2C_FIELD(arg1, s32 *, 0x40), bone);

    func_001C91E8(0x70003250, angle);
    mat_mul((void *) 0x70003290, (void *) m, (void *) 0x70003250);
    func_00343638(M2C_FIELD(arg1, s32 *, 0x40), bone, 0x70003290);
}
static inline void turn_bone_by(s32 arg1, s128 bone, f32 *angle) {
    s32 m = func_00343410(M2C_FIELD(arg1, s32 *, 0x40), bone);

    func_001C91E8(0x70003250, *angle);
    mat_mul((void *) 0x70003290, (void *) m, (void *) 0x70003250);
    func_00343638(M2C_FIELD(arg1, s32 *, 0x40), bone, 0x70003290);
}
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);
void func_001C91E8(s32, f32);
s32 func_001C6808(s32);
void func_001C91E8(s32, f32);
void func_002B6CE8(s32, s32);
s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);
extern M2C_UNK D_004D58E0[];
extern M2C_UNK D_0051F7D0[];
extern M2C_UNK D_0051F7E0[];
extern M2C_UNK D_0051F7F0[];
extern M2C_UNK D_005DFB60[];

void func_002B7030(s32 arg0, s32 arg1) {
    s32 i, m;
    f32 size;
    s128 bone;

    func_002B6CE8(arg0, 0);
    for (i = 4; i >= 0; i--) {
        turn_bone_by(arg1, M2C_FIELD(D_004D58E0, s128 *, i * 0x10), (f32 *) ((s32) D_005DFB60 + i * 4));
    }
    if (M2C_FIELD(arg0, s32 *, 0x510) == 0x91 || (M2C_FIELD(arg0, s32 *, 0x510) == 0x92 && M2C_FIELD(arg0, f32 *, 0x524) < 26.0f)) {
        turn_bone(arg1, M2C_FIELD(D_0051F7D0, s128 *, 0), 0.069813163f);
        turn_bone(arg1, M2C_FIELD(D_0051F7E0, s128 *, 0), 0.22689277f);
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x30) {
        M2C_FIELD(arg0, f32 *, 0xC50) = float_clamp(M2C_FIELD(arg0, f32 *, 0xB40) * -0.11f, 0.0f, 0.2f) + 1.2f;
    }
    size = M2C_FIELD(arg0, f32 *, 0xC50);
    bone = M2C_FIELD(D_0051F7F0, s128 *, 0);
    m = func_00343410(M2C_FIELD(arg1, s32 *, 0x40), bone);
    if (D_003B20A0.unk64 & 4) {
        if (func_001C6808(D_003B20A0.unk78) != 0) {
            size += 0.5f;
        }
    }
    mat_set_scale((void *) 0x70003250, size);
    mat_mul((void *) 0x70003210, (void *) m, (void *) 0x70003250);
    func_00343638(M2C_FIELD(arg1, s32 *, 0x40), bone, 0x70003210);
    mat_copy((void *) (arg0 + 0xCE0), (void *) 0x70003210);
}
