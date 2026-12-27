#include "common.h"
#include "mmi.h"
#include "vu0.h"

void func_0024DC90(s32, s128, s32);
void func_0025E6A0(void);

extern s128 D_0048D270[];

void func_002529E0(s32 arg0) {
    VecUnion start;
    s32 i;

    start.v = vec_add(D_0048D270[0], vec_set(0.0f, 100.0f, 0.0f, 0.0f));
    for (i = 0; i < 32; i++) {
        func_0024DC90(arg0 + 0x280 + i * 0x1B00, start.v, 40);
    }
    func_0025E6A0();
}
