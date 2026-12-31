#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void memory_clear(s32, s32);
void CMesWin_OnGetTexInfo(s32, s32, s32, s32, s32);
s128 func_0023A750(s32);
s32 texture_find_text(s32);

extern M2C_UNK D_00519340[];

void func_00239928(s32 arg0, s128 arg1) {
    union { s128 v; u8 bytes[16]; } key;
    union { s128 v; s32 i[4]; } bounds;
    u8 params[0x38];
    u8 *data;
    s32 owner;
    u8 id;

    key.v = arg1;
    id = key.bytes[0];
    owner = arg0;
    if (id != 0xA) {
        data = params;
        memory_clear((s32) data, 0x38);
        bounds.v = func_0023A750((s32) id);
        M2C_FIELD(params, s32 *, 0x14) = bounds.i[0];
        M2C_FIELD(params, s32 *, 0x18) = bounds.i[1];
        M2C_FIELD(params, s32 *, 0x1C) = bounds.i[2];
        M2C_FIELD(params, s32 *, 0x20) = bounds.i[3];
        M2C_FIELD(params, f32 *, 0x2C) = (f32) bounds.i[2] * 0.001953125f;
        M2C_FIELD(params, f32 *, 0x30) = (f32) bounds.i[3] * 0.001953125f;
        M2C_FIELD(params, f32 *, 0x24) = (f32) bounds.i[0] * 0.001953125f;
        M2C_FIELD(params, f32 *, 0x28) = (f32) bounds.i[1] * 0.001953125f;
        M2C_FIELD(params, s32 *, 0x10) = texture_find_text((s32)D_00519340);
        params[0x34] = id;
        CMesWin_OnGetTexInfo(owner, 0, 0, 0x3F, (s32) data);
    }
}
