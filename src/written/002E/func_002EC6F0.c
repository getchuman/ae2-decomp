#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001DA888(void *);
s32 func_001DA8C8(s32);
void func_001DAC60(s32);
void func_00272070(s32, s128, f32, f32, f32, f32);
s32 func_002EC8F0(s32, s32);
void func_002ECC00(s32, void *);
void func_002ECC38(s32, s32);
void func_002ED730(s32, s32, s32);
void func_00339388(s32, s32, s32);
s32 func_0033B780(s32);
s32 func_0033BA90(s32, s32);

s128 func_002EC6F0(s32 arg0, s32 arg1, s128 unused) {
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s2;
    s32 var_s3;
    void *var_s1;

    var_s1 = (void *)(arg1 + 0x3C0);
    var_s2 = 0;
    var_s3 = 0;
    func_00339388(arg0, arg1, 0);
    func_0033BA90(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x3D0) < 0) {
        if (M2C_FIELD(arg1, s32 *, 0x450) >= 0) {
            func_002EC8F0(M2C_FIELD(arg1, s32 *, 0x2CC), arg1);
        }
        var_s3 = arg0;
    } else {
        for (; var_s2 < 4; var_s2++) {
            temp_v0 = M2C_FIELD(var_s1, s32 *, 0);
            var_s1 += 4;
            if (temp_v0 != 0) {
                var_s3 = func_0033B780(temp_v0);
                if (var_s3 && func_002EC8F0(func_001DA8C8(var_s3), arg1)) {
                    M2C_FIELD(arg1, s32 *, 0x3D0) = var_s2;
                    break;
                }
            }
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x450) < 0) {
        return 0;
    }
    {
        M2C_FIELD(arg1, s32 *, 0x410) = var_s3;
        switch (M2C_FIELD(arg1, s32 *, 0x450)) {
        case 0:
            func_002ECC00(arg0, (void *)arg1);
            func_002ED730(arg0, arg1, -1);
            {
                s128 value;
                /* Preserve the load order of the two coordinates. */
                register f32 x __asm__("$f12");
                register f32 y __asm__("$f13");
                s32 id;

                value = func_001DA888((void *)arg0);
                x = M2C_FIELD(arg1, f32 *, 0x454);
                y = M2C_FIELD(arg1, f32 *, 0x458);
                id = M2C_FIELD(arg1, s32 *, 0x45C);
                func_00272070(id, value, x, y, 0.0f, 500.0f);
            }
            M2C_FIELD(arg1, s32 *, 0x450) = 1;
            /* fall through */
        case 1:
            func_002ECC38(arg0, arg1);
            temp_a2 = M2C_FIELD(arg1, s32 *, 0x424);
            if (temp_a2 < 0x3C) {
                func_002ED730(arg0, arg1, temp_a2 & 2);
            }
            if (M2C_FIELD(arg1, s32 *, 0x424) < 0) {
                M2C_FIELD(arg1, s32 *, 0x450) = 2;
            }
            M2C_FIELD(arg1, s32 *, 0x424)--;
            break;
        case 2:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x80) {
                func_001DAC60(arg0);
                goto block_32;
            }
            func_002ED730(arg0, arg1, 0);
        block_32:
            M2C_FIELD(arg1, s32 *, 0x450) = 3;
            break;
        }
    }
    return 0;
}
