#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f32 func_0026FDA8(s32, f32);
s32 func_00270608(s32, s32, f32);

void func_002684D0(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4) == 0x1554D) {
        func_00270608(M2C_FIELD(arg0, s32 *, 0x14), 0, 0.0f);
    } else if (M2C_FIELD(arg0, s32 *, 0x4) == 0x1554E) {
        func_00270608(M2C_FIELD(arg0, s32 *, 0x18), 0, 0.0f);
    }
    func_0026FCD8(M2C_FIELD(arg0, s32 *, 0x14), vec_add(M2C_FIELD(arg0, s128 *, 0x30), vec_set((M2C_MEMBER(&D_003B20A0, s32 *, 0x44) & 1) ? M2C_FIELD(arg0, f32 *, 0x2C4) : -M2C_FIELD(arg0, f32 *, 0x2C4), 0.0f, 0.0f, 0.0f)));
    func_0026FD40(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s128 *, 0x20));
    func_0026FCD8(M2C_FIELD(arg0, s32 *, 0x18), vec_add(M2C_FIELD(arg0, s128 *, 0x2B0), vec_set((M2C_MEMBER(&D_003B20A0, s32 *, 0x44) & 1) ? M2C_FIELD(arg0, f32 *, 0x2C4) : -M2C_FIELD(arg0, f32 *, 0x2C4), 0.0f, 0.0f, 0.0f)));
    func_0026FD40(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s128 *, 0x2A0));
    func_0026FDA8(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, f32 *, 0x2C0));
}
