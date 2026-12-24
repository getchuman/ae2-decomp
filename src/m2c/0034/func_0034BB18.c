#include "common.h"
#include "m2c_macros.h"
void func_0034BAC8(s32);
typedef struct { u8 a[0x44]; s16 b; s16 c; s32 d; u8 e[0x44]; } Tex;
extern Tex D_005E7FB0[];
typedef struct { u8 p0[0xE]; u16 fE; } T005FE7E0;
extern T005FE7E0 D_005FE7E0;
static inline s32 texture_part(s32 i, s32 offset) {
    return i * 0x90 + offset + (s32) D_005E7FB0;
}
void func_0034BB18(s32 arg0) {
    s32 i;

    for (i = 0; i < D_005FE7E0.fE; i++) {
        s32 s = texture_part(i, 0x40);
        if (M2C_FIELD(s, s16 *, 4) != -1 && M2C_FIELD(s, s32 *, 8) == arg0) {
            func_0034BAC8(i);
        }
    }
    for (i = D_005FE7E0.fE - 1; i >= 0; i--) {
        if (M2C_FIELD(texture_part(i, 0x40), s16 *, 4) != -1) {
            break;
        }
    }
    D_005FE7E0.fE = i + 1;
}
