#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001E0CD8(s32);
void func_001E0EB0(s32, s128);
void func_00207D48(s32, s32);
s32 func_002087A8(s32);
void func_00208E90(s32, s32);

void monkey_model_draw(s32 object) {
    s32 node = object + 0x178;
    s32 arg;
    s32 saved;

    arg = node;
    saved = node;

    if (!(M2C_FIELD(object, u32 *, 0x1BC) & 2)) {
        s32 id = func_001E0CD8(arg);
        s32 matrix;
        func_00207D48(M2C_FIELD(object, s32 *, 0x170), id);
        node = 0x170;
        func_00208E90(M2C_FIELD(object, s32 *, node), 0);
        matrix = func_002087A8(M2C_FIELD(object, s32 *, 0x19C));
        func_001E0EB0(saved, mat_apply((void *)matrix, vec_unit_w()));
    }
}
