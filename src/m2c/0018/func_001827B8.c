#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B3A3C[];
typedef struct { u8 p0[0x94]; s32 f94; s32 f98; } T003B3A80;
extern T003B3A80 D_003B3A80;

void func_001827B8(void) {
    if ((u32) (D_003B3A80.f94 - 1) < 2U) {
        (((struct { void (*f)(); u8 z[12]; } *) D_003B3A3C)[D_003B3A80.f98].f)();
    }
}
