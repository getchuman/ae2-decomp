#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct Mark Mark;

Mark *saru_part_find(void *, s128);
void func_001C4CB8(s32);
s32 effect_make_on(s128, Mark *, f32);
extern VecUnion D_00527460[], D_00527470[], D_00527480[], D_00527490[], D_005274A0[], D_005274B0[];

void func_00357688(u8 *obj)
{
    u8 *state = obj + 0x7260;
    u8 *model = obj + 0xFC0;
    Mark *mark;

    M2C_FIELD(obj, s32 *, 0xFD8) = 0xFF;
    M2C_FIELD(state, s32 *, 0x78) = 0;
    mark = saru_part_find(model, D_00527460[0].v);
    if (mark) {
        effect_make_on(D_00527470[0].v, mark, 1.0f);
    }
    mark = saru_part_find(model, D_00527480[0].v);
    if (mark) {
        effect_make_on(D_00527490[0].v, mark, 1.0f);
    }
    mark = saru_part_find(model, D_005274A0[0].v);
    if (mark) {
        effect_make_on(D_005274B0[0].v, mark, 1.0f);
    }
    if (M2C_FIELD(state, s32 *, 0x94) >= 0) {
        func_001C4CB8(M2C_FIELD(state, s32 *, 0x94));
        M2C_FIELD(state, s32 *, 0x94) = -1;
    }
}
