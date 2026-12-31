#include "common.h"
#include "m2c_macros.h"

void saru_radar_make(s32, s32, void *, f32);
void saru_radar_send_close(void);
extern M2C_UNK D_005E0A00[];

void func_002FBBC8(void *arg0, void *arg1) {
    void *base_D_005E0A00;
    if (M2C_FIELD(arg0, s32 *, 0x720) & 7) {
        saru_radar_send_close();
        return;
    }
    base_D_005E0A00 = D_005E0A00;
    M2C_FIELD(base_D_005E0A00, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(base_D_005E0A00, s128 *, 0x60) = (s128) M2C_FIELD(arg1, s128 *, 0x30);
    M2C_FIELD(base_D_005E0A00, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(base_D_005E0A00, s128 *, 0x50) = (s128) M2C_FIELD(arg1, s128 *, 0x40);
    M2C_FIELD(base_D_005E0A00, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(base_D_005E0A00, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(base_D_005E0A00, s32 *, 0x124) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    saru_radar_make((s32) base_D_005E0A00, 1, 0, 1.0f);
}
