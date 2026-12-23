#include "common.h"

typedef struct { s32 a; f32 b; } Pair;
extern Pair D_004D5858[];
s32 func_001C8280(s128, s32, f32);
s128 func_001A41B0(s32);

void func_002B3F00(s32 arg0, u32 arg1) {
    if (arg1 < 0x11) {
        func_001C8280(func_001A41B0(D_004D5858[arg1].a), 0, D_004D5858[arg1].b);
    }
}
