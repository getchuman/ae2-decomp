#include "common.h"
#include "m2c_macros.h"

s32 func_001DA8B8(s32);
void func_001DA8C0(s32, s32);
void func_00238510(void);
void func_0024A138(s32);
s32 func_0026F598(s32);
s32 func_00270608(s32, s32, f32);
void func_00270E38(s32, s32);
void func_0032D830(s32);
void func_0032E9F8(s32);
s32 func_0033A018(s32, s32);
typedef struct { u8 p0[0x64]; s32 f64; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s128 D_004DD850;

s128 func_0032DA50(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    if (func_0033A018(arg0, arg1) != 0) {
        D_003B20A0.f64 = (s32) (D_003B20A0.f64 & ~0x10);
        func_001DA8C0(arg0, func_001DA8B8(arg0) & ~0x20);
        func_0032E9F8(arg1);
        func_0032D830(1);
        func_00238510();
        func_0024A138(arg1 + 0x560);
        temp_v0 = M2C_FIELD(arg1, s32 *, 0x574);
        if (temp_v0 >= 0) {
            func_00270E38(temp_v0, -2);
            func_0026F598(M2C_FIELD(arg1, s32 *, 0x574));
            M2C_FIELD(arg1, s32 *, 0x574) = -1;
            func_00270608(-2, 0, 0.9f);
        }
        D_004DD850 = 0;
        M2C_FIELD(arg1, s32 *, 0x51C) = 0;
        M2C_FIELD(arg1, f32 *, 0x57C) = 1.0f;
    }
    return 0;
}
