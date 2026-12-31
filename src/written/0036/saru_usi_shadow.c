#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "objects/saru_usi.h"

s32 func_001B9A70(s128, s128, s32, s32, s32);
void *saru_part_find(void *, s128);
extern s128 D_004E02B0[];

void saru_usi_shadow(SaruUsi *obj) {
    s128 start, end;
    s32 i;
    void *node;

    start = vec_add_to_y(obj->unk140.v, 1.0f);
    end = vec_add_to_y(obj->unk140.v, -30.0f);
    start = vec_with_w(start, 20.0f);
    end = vec_with_w(end, 6.0f);
    func_001B9A70(start, end, 0x60, 0x40, 0);

    for (i = 0; i < 4; i++) {
        node = saru_part_find((u8 *) obj + 0x1D0, D_004E02B0[i]);
        if (node) {
            start = vec_add_to_y(M2C_FIELD(node, s128 *, 0x30), 1.0f);
            start = vec_with_w(start, 10.0f);
            end = vec_add_to_y(start, -30.0f);
            end = vec_with_w(end, 8.0f);
            func_001B9A70(start, end, 0x40, 0x30, 0);
        }
    }
}
