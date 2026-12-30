#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_00521A10[];
extern M2C_UNK D_00521A20[];
extern M2C_UNK D_00521A30[];
extern M2C_UNK D_00521A40[];

void func_002EF0A0(s32 unused) {
    s128 effect;
    s128 position, offset;
    s32 choice;

    if (((u32) M2C_MEMBER(&D_003B20A0, u32 *, 0x44) % 20U) != 0) {
        return;
    }
    offset = vec_scale(vec_random_box(), 30.0f);
    position = vec_add(vec_set(-136.21f, 112.85f, -231.63f, 1.0f), offset);
    choice = random_below(4);
    switch (choice) {
    case 0:
        effect = M2C_FIELD(D_00521A10, s128 *, 0);
        break;
    case 1:
        effect = M2C_FIELD(D_00521A20, s128 *, 0);
        break;
    case 2:
        effect = M2C_FIELD(D_00521A30, s128 *, 0);
        break;
    default:
        effect = M2C_FIELD(D_00521A40, s128 *, 0);
        break;
    }
    func_002812C0(effect, position, (s128) 0, (random_unit() * 1.8f) + 0.5f);
}
