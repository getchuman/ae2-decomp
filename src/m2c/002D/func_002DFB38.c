#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc_end(s32, s32, s32);
void func_002DFC40(s32);
extern M2C_UNK D_00520AA0[];
extern M2C_UNK D_00520AB0[];
extern s32 D_00534618;
extern s32 D_00535A28;
extern void *D_00535BF8;

void func_002DFB38(void) {
    s32 temp_v0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_v1;
    void *var_a0;
    void *var_s0;
    void *var_v0;
    var_s0 = D_00535BF8;
    temp_v0 = heap_alloc_end(0x3E4E0, (s32) (void *)D_00520AA0, D_00534618);
    D_00535A28 = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x3E1C4) = -1;
    M2C_FIELD(temp_v0, s32 *, 0x3E1C0) = 0;
    var_a0 = temp_v0 + 0x3E4B0;
    for (var_a1 = 0; var_a1 < 11; var_a1++) {
        *(s32 *) var_a0 = 0;
        var_a0 += 4;
    }
    for (var_a1 = 0; var_a1 < 0xB; var_a1++) {
        for (var_v1 = 0; var_v1 < 300; var_v1++) {
            ((struct { u8 h[0x31384]; struct { s32 b; u8 c[0xc]; } e[1]; } *) (((var_a1 * 0x4b) << 6) + D_00535A28))->e[var_v1].b = 0;
        }
    }
    for (var_a1 = 0; var_a1 < 11; var_a1++) {
        M2C_FIELD(var_s0, s32 *, 0x480) = 0;
        M2C_FIELD(var_s0, s32 *, 0x4AC) = 0xFF;
        var_s0 += 0x680;
    }
    func_002DFC40((s32) (void *)D_00520AB0);
}
