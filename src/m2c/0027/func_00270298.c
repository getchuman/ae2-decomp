#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBB54[];

s32 func_00270298(s32 arg0) {
    return *(s32 *)((void *)D_004CBB54 + (func_0026F8E0(arg0) * 0x270));
}

s32 func_002C3208(void);

typedef struct { s32 pad[2]; s32 f8; } State;
extern State D_004D08F0;

s32 func_002711F0(void) {
    s32 result = 0;

    if (func_00270298(D_004D08F0.f8) != 0) {
        result = func_00270298(D_004D08F0.f8) != func_002C3208();
    }
    return result;
}
