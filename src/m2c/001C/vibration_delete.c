#include "common.h"
#include "m2c_macros.h"

s32 vibration_count(void);
extern s32 D_00552850[];

void vibration_delete(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    D_00552850[0] = vibration_count();
}
