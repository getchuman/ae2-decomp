#include "common.h"
#include "m2c_macros.h"

extern s32 D_003B20E4[];

/* The text is not used here, but every caller passes one. */
void func_00216A48(s32 arg0, const char *text) {
    if (D_003B20E4[0] != M2C_FIELD(arg0, s32 *, 0x444)) {
        M2C_FIELD(arg0, f32 *, 0x448) = 140.0f;
    }
    M2C_FIELD(arg0, s32 *, 0x444) = (s32) D_003B20E4[0];
    M2C_FIELD(arg0, f32 *, 0x448) = (f32) (M2C_FIELD(arg0, f32 *, 0x448) + 15.0f);
}
