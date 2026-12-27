#include "common.h"
#include "m2c_macros.h"

void func_001CE9B0(s32, s32);

void func_001CED48(s32 arg0, s32 arg1, s32 arg2) {
    s32 level;
    s32 depth;
    /* Matching device: keep the current node in s1 across recursion. */
    register s32 node __asm__("$17");
    s32 counter;
    depth = arg2;
    node = arg1;

loop_1:
    if (node != 0) {
        counter = (depth * 4) + arg0;
        M2C_FIELD(counter, s32 *, 0)++;
        if (M2C_FIELD(node, void **, 0x20) != 0) {
            func_001CE9B0(node, 0x80808080);
        }
        level = depth;
        func_001CED48(arg0, M2C_FIELD(node, s32 *, 0x2C), level);
        depth += 1;
        func_001CED48(arg0, M2C_FIELD(node, s32 *, 0x24), depth);
        node = M2C_FIELD(node, s32 *, 0x28);
        goto loop_1;
    }
}
