#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 dvt_send_is_has(void);
s128 func_0020BF90(s128, s128, s128);
void sprite_window_set_place(s32, s128);
extern M2C_UNK D_0051D3B0[];
extern M2C_UNK D_0051D3C0[];
extern M2C_UNK D_0051D3D0[];
extern M2C_UNK D_0051D3E0[];
extern M2C_UNK D_0051D3F0[];
extern M2C_UNK D_0051D400[];
extern M2C_UNK D_0051D410[];

void func_002691C8(s32 arg0) {
    s128 temp_s0;
    s128 temp_v0;
    if (M2C_FIELD(arg0, u8 *, 0x15B) == 0) {
        M2C_FIELD(arg0, s128 *, 0xD0) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x240), M2C_FIELD((void *)D_0051D3B0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0xD0));
        M2C_FIELD(arg0, s128 *, 0xC0) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x240), M2C_FIELD((void *)D_0051D3C0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0xC0));
        M2C_FIELD(arg0, s128 *, 0xA0) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x240), M2C_FIELD((void *)D_0051D3D0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0xA0));
        temp_s0 = dvt_send_read_value(M2C_FIELD(arg0, s128 *, 0x240), M2C_FIELD((void *)D_0051D3E0, s128 *, 0), vec_unit_w());
        if (dvt_send_is_has() != 0) {
            sprite_window_set_place(arg0 + 0x10, temp_s0);
        }
    }
    M2C_FIELD(arg0, s128 *, 0x30) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x240), M2C_FIELD((void *)D_0051D3F0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x30));
    M2C_FIELD(arg0, s128 *, 0xE0) = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x240), M2C_FIELD((void *)D_0051D400, s128 *, 0), M2C_FIELD(arg0, s128 *, 0xE0));
    temp_v0 = func_0020BF90(M2C_FIELD(arg0, s128 *, 0x240), M2C_FIELD((void *)D_0051D410, s128 *, 0), M2C_FIELD(arg0, s128 *, 0xB0));
    M2C_FIELD(arg0, s128 *, 0xB0) = temp_v0;
    M2C_FIELD(arg0, u8 *, 0x15B) = 1U;
}
