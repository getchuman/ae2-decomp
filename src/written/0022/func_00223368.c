#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s64 func_00223290(void);

f32 func_00223368(void) {
    return (f32) ((u64) func_00223290() & 0xFFFFF) / 1048576.0f;
}
