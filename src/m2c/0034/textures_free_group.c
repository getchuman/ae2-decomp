#include "common.h"
#include "m2c_macros.h"
#include "globals/D_005FE7E0.h"
void texture_delete(s32);
typedef struct { u8 a[0x44]; s16 b; s16 c; s32 d; u8 e[0x44]; } Tex;
extern Tex D_005E7FB0[];
static inline s32 texture_part(s32 i, s32 offset) {
    return i * 0x90 + offset + (s32) D_005E7FB0;
}
void textures_free_group(s32 arg0) {
    s32 i;

    for (i = 0; i < D_005FE7E0.unkE; i++) {
        s32 s = texture_part(i, 0x40);
        if (M2C_FIELD(s, s16 *, 4) != -1 && M2C_FIELD(s, s32 *, 8) == arg0) {
            texture_delete(i);
        }
    }
    for (i = D_005FE7E0.unkE - 1; i >= 0; i--) {
        if (M2C_FIELD(texture_part(i, 0x40), s16 *, 4) != -1) {
            break;
        }
    }
    D_005FE7E0.unkE = i + 1;
}
