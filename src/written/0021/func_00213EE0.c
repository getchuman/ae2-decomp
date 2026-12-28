#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

s32 func_001B7D38(s32);
void func_001B7D60(s32, s32);
void func_0020F108(void *);
void func_002123B0(void *);
void func_00213C60(void *, s32);
void func_00213ED8(void *);
void func_00221A20(void *, s32);
Handle func_0024A150(void);
void func_0026A560(void *, s128);
Handle func_0026AC68(void *, s32, s32, s32, s32);
void func_0026B3B8(void *, s128);
void func_0027A080(void);
extern M2C_UNK D_00513EA8[];

void func_00213EE0(void *arg0) {
    s32 var_v1;
    void *var_v0;

    func_00221A20(arg0, 0x340);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, Handle *, 0x20) = func_0024A150();
    M2C_FIELD(arg0, Handle *, 0x30) = func_0024A150();
    M2C_FIELD(arg0, Handle *, 0x110) = func_0024A150();
    M2C_FIELD(arg0, Handle *, 0x1E0) = func_0024A150();
    M2C_FIELD(arg0, Handle *, 0x200) = func_0024A150();
    func_0020F108(arg0);
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x2722;
    func_00213C60(arg0, 0x2722);
    func_00213ED8(arg0);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, Handle *, 0x120) = func_0026AC68(D_00513EA8, 0, 0, 0xFF, 0xFF);
    func_0026A560(arg0 + 0x120, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B3B8(arg0 + 0x120, vec_set(0.5f, 0.5f, 0.5f, 0.5f));
    var_v1 = 0x1D;
    var_v0 = arg0 + 0x1A4;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 1;
    if (func_001B7D38(0) == 0) {
        func_001B7D60(0, 1);
    }
    if (func_001B7D38(2) == 0) {
        func_001B7D60(2, 1);
    }
    if (func_001B7D38(6) == 0) {
        func_001B7D60(6, 1);
    }
    func_0027A080();
    M2C_FIELD(arg0, s16 *, 0x210) = 1;
    {
        Handle h = func_0024A150();
        M2C_FIELD(arg0, Handle *, 0x2E0) = h;
        M2C_FIELD(arg0, Handle *, 0x2D0) = h;
    }
    func_002123B0(arg0);
}
