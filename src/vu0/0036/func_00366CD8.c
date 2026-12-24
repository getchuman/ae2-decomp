#include "common.h"
#include "mmi.h"

extern s32 D_004E0CF0[];
extern s8 D_00528850[];
void func_00393F20(s32, s32, s32, s32, ...);

s32 func_00366CD8(s128 arg0) {
    s32 *p = D_004E0CF0;

    for (; *p != 0; p++) {
        s128 name = 0;

        func_00393F20((s32) &name, 0x10, (s32) D_00528850, *p);
        if (vec_equal(arg0, name)) {
            return 1;
        }
    }
    return 0;
}
