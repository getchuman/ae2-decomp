#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_0029A098(s32, s128, f32);
void func_0029BDD8(void *, s32, s32, s32, f32);

extern u32 D_003E0238[];

void func_002B94B0(s32 arg0) {
    s32 state = M2C_FIELD(arg0, s32 *, 0xAF0);

    if (state != 0) {
        M2C_FIELD(arg0, f32 *, 0x524) += (random_unit() - 0.5f) * 0.1f;
        if (state == 1) {
            M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
            if (M2C_FIELD(arg0, s8 *, 0xAF8) == state) {
                if (M2C_FIELD(arg0, s32 *, 0x510) == 0x7F) {
                    func_0029BDD8((void *) arg0, 0x84, 1, 0, -0.35f);
                } else {
                    M2C_FIELD(arg0, f32 *, 0x530) = -1.0f;
                }
            } else if (M2C_FIELD(arg0, s8 *, 0xAF8) == 0) {
                M2C_FIELD(arg0, s32 *, 0xAF4) = random_below(4) + 3;
            }
            func_0029A098(arg0, M2C_FIELD(arg0, s128 *, 0xAE0), 0.9f);
        }
        M2C_FIELD(arg0, s128 *, 0x8F0) = (s128) 0;
        if (M2C_FIELD(arg0, s32 *, 0xAF0) != 0) {
            M2C_FIELD(arg0, s32 *, 0xC40) = D_003E0238[0];
        }
    }
}
