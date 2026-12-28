#include "common.h"
#include "m2c_macros.h"
f32 func_00318840(s32);

extern M2C_UNK D_004D9EC8[];
extern void *D_00535C38;


f32 func_00318890(s32 arg0, s32 arg1) {
    f32 factor = 1.0f;
    f32 value = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x50);
    f32 upper = M2C_FIELD(D_00535C38, f32 *, 0xA4);
    if (!(upper <= value)) {
        if (value < upper && M2C_FIELD(D_00535C38, f32 *, 0xAC) <= value)
            factor = M2C_FIELD(D_00535C38, f32 *, 0xA8) * 0.01f;
        else if (value < M2C_FIELD(D_00535C38, f32 *, 0xAC))
            factor = M2C_FIELD(D_00535C38, f32 *, 0xB0) * 0.01f;
        else
            factor = 1.0f;
    }
    /* Jump table at 0x00524540: cases 3 through 9 all lead to the final adjustment. */
    switch (arg1) {
    case 0:
        if (M2C_FIELD(D_00535C38, s32 *, 0x40) == 1)
            factor *= 0.9f;
        break;
    case 1:
        factor = 1.0f;
        break;
    case 2:
        return 1.0f;
    case 3: break;
    case 4: break;
    case 5: break;
    case 6: break;
    case 7: break;
    case 8: break;
    case 9: break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        factor = 1.5f;
    } else {
        factor *= func_00318840(*(s32 *)((void *)D_004D9EC8 + (M2C_FIELD(arg0, s32 *, 0x44) * 4)));
    }
    return factor;
}
