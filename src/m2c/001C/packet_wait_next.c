#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"

typedef struct { u8 p0[0x4]; void *f4; void *f8; u8 p1[0x4]; s32 f10; void *f14; } T00552868;
extern T00552868 D_00552868;

s32 packet_wait_next(void) {
    void *temp_a2;
    void *temp_v1;

    D_00552868.f10 = 0;
    temp_v1 = D_00552868.f4 + 0x10;
    temp_a2 = D_00552868.f4 - 0x10;
    D_00552868.f4 = temp_v1;
    D_00552868.f8 = temp_v1;
    M2C_FIELD(temp_v1, AnyField *, -0x10).v = 0x60000000;
    M2C_FIELD(temp_a2, s8 *, 3) = 0x30;
    M2C_FIELD(temp_a2, s16 *, 0) = 0;
    if (D_00552868.f14 == NULL) {
        D_00552868.f14 = temp_a2;
    }
    return (s32) temp_a2;
}
