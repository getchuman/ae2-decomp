#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
void func_00338300(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);
s32 func_00345888(s128);
void func_00345CA0(s32);

typedef struct { u8 p0[0x288]; s32 f288; } T003E0660;
extern T003E0660 D_003E0660;
extern s128 D_00522EF0;
extern s32 D_00535B60;

s128 func_00303FA8(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s64 temp_v0_3;
    s32 mode;
    s32 var_s4;
    void *var_s1;
    void *var_s2;
    void *var_s3;

    func_00338300(arg0, arg1, 0x3FF);
    temp_v0 = low_word(script_arg(0xA));
    M2C_FIELD(arg1, s32 *, 0x3CC) = temp_v0;
    if (temp_v0 == 1) {
        D_00535B60 = 0;
        var_s4 = 0;
        mode = 2;
        var_s3 = (void *) arg1 + 0x430;
        var_s2 = (void *) arg1 + 0x404;
        var_s1 = (void *) arg1 + 0x3DC;
        do {
            temp_v0_2 = func_00345888(D_00522EF0);
            M2C_FIELD(var_s1, s32 *, 0) = temp_v0_2;
            var_s1 += 4;
            func_00345CA0(temp_v0_2);
            temp_v0_3 = var_s4 < D_003E0660.f288;
            M2C_FIELD(var_s3, s32 *, 0) = 0;
            var_s4 += 1;
            M2C_FIELD(var_s2, s32 *, 0) = (s32) ((temp_v0_3 != 0) ? mode : 0);
            var_s2 += 4;
            var_s3 += 4;
        } while (var_s4 < 0xA);
        M2C_FIELD(arg1, s32 *, 0x458) = 0;
        M2C_FIELD(arg1, s32 *, 0x42C) = 0;
        M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2B8) & ~2) | 4);
    }
    func_00338C00(arg0, arg1, 0xB);
    func_00338C90(arg0, arg1, 0xC);
    M2C_FIELD(arg1, s32 *, 0x3D0) = 0;
    M2C_FIELD(arg1, s32 *, 0x3D4) = -1;
    M2C_FIELD(arg1, s32 *, 0x3C8) = 0;
    M2C_FIELD(arg1, s32 *, 0x3D8) = M2C_FIELD(arg1, s32 *, 0x3C4) = M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
    return 0;
}
