#include "common.h"
#include "m2c_macros.h"

s32 vu0_program_use(s32);
s32 vu1_program_use(s32);
void vms_draw(s32);
void vu1_send_projection(s32);
extern M2C_UNK D_003DD2A0[];

void vms_draw_model(s32 arg0, s32 arg1) {
    vu0_program_use(0x10001);
    if (vu1_program_use(0x110001) != 0) {
        vu1_send_projection((s32) (void *)D_003DD2A0);
    }
    M2C_FIELD(arg0, s64 *, 0x10) = (s64) M2C_FIELD(arg1, s64 *, 0);
    M2C_FIELD(arg0, s64 *, 0x18) = (s64) M2C_FIELD(arg1, s64 *, 8);
    M2C_FIELD(arg0, s64 *, 0x20) = (s64) M2C_FIELD(arg1, s64 *, 0x10);
    M2C_FIELD(arg0, s64 *, 0x28) = (s64) M2C_FIELD(arg1, s64 *, 0x18);
    M2C_FIELD(arg0, s64 *, 0x30) = (s64) M2C_FIELD(arg1, s64 *, 0x20);
    M2C_FIELD(arg0, s64 *, 0x38) = (s64) M2C_FIELD(arg1, s64 *, 0x28);
    M2C_FIELD(arg0, s64 *, 0x40) = (s64) M2C_FIELD(arg1, s64 *, 0x30);
    M2C_FIELD(arg0, s64 *, 0x48) = (s64) M2C_FIELD(arg1, s64 *, 0x38);
    vms_draw(arg0);
}
