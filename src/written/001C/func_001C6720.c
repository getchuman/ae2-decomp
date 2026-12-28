#include "common.h"

typedef struct {
    u8 pad[0xF0];
    u8 flags[400];
} Table;
extern Table D_003E0668;
extern u8 D_003E0758[];
extern s32 func_002FB100(s32, s32);
extern s32 func_002FB180(s32, s32, s32);
extern void func_00392EC4(void *, s32, s32);

void func_001C6720(s32 populate) {
    s32 group, i, count, index;
    if (populate) {
        for (group = 2; group < 30; group++) {
            count = func_002FB100(group, 0);
            for (i = 0; i < count; i++) {
                index = func_002FB180(group, i, 1);
                if (index >= 0) {
                    D_003E0668.flags[index] = 1;
                }
            }
        }
    } else {
        func_00392EC4(D_003E0758, 0, 400);
    }
}
