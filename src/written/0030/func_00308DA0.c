#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void func_00199098(s32, s32, s32);
s128 func_001A41B0(s32);
s32 func_00238348(s32, s128, s128, s128);
s128 func_00238590(s32);
s32 func_002385D0(s32);
void func_00238A28(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
void func_0024A138(s32);
s128 func_00308488(s32);
s32 func_003084A0(s32);
void func_00308690(s32);
s32 func_0030B110(s32, s128, s32);
void func_0033C288(s32, s32, s32);
int sprintf(char *, const char *, ...);

typedef struct { const char *name; s32 id; } Pair;
extern Pair D_004D7E58[];
extern M2C_UNK D_005236D0[];
extern const char D_00535B98[];
extern M2C_UNK D_005E0D80[];
extern M2C_UNK D_005E0D90[];

s32 func_00308DA0(s32 arg0) {
    int i;
    s128 name;
    s128 location, msg, pos, size;
    s32 object;
    s32 buffer;
    s32 result;
    u32 state;
    s32 handle;

    state = M2C_FIELD(arg0, u32 *, 0xA9C);
    result = 0;
    switch (state) {
    case 0: break;
    case 1:
        result = 1;
        func_0033C288(0, 1, 1);
        func_00308690(arg0);
        M2C_FIELD(arg0, u32 *, 0xA9C) = 4U;

        break;
    case 4:
        if (func_002385D0((s32)D_005E0D80) == 1) {
            if (func_00249F10((s32)D_005E0D80) != 0) {
                func_00238590((s32)D_005E0D80);
            }
            func_0024A138((s32)D_005E0D80);
            M2C_FIELD(arg0, u32 *, 0xA9C) = 5U;
        }

        break;
    case 5:
        buffer = arg0 + 0xE90;
        for (i = 0; i < 4; i++) {
            name = func_00308488(D_004D7E58[i].id);
            if (vec_equal(name, func_00308488(M2C_FIELD(arg0, s32 *, 0xAB0)))) {
                sprintf((char *)buffer, D_00535B98, D_004D7E58[i].name, random_below(M2C_FIELD(arg0, s32 *, 0x3D4 + i * 4)));
            }
        }
        object = (s32)D_005E0D90;
        msg = func_001A41B0(buffer);
        pos = vec_set(0.05f, 0.65f, 0.0f, 0.0f);
        size = vec_set(0.9f, 0.3f, 0.0f, 0.0f);
        func_00238348(object, msg, pos, size);
        func_00238A28(object);
        func_00238A90(object, M2C_FIELD((void *)D_005236D0, s128 *, 0));
        location = vec_set(-73.37f, 15.6f, -31.23f, 0.0f);
        handle = func_0030B110(arg0, location, func_003084A0(M2C_FIELD(arg0, s32 *, 0xAB0)));
        M2C_FIELD(arg0, s32 *, 0xA98) = handle;
        M2C_FIELD(arg0, u32 *, 0xA9C) = 7U;

        break;
    case 7:
        if (func_002385D0((s32)D_005E0D90) == 1)
            M2C_FIELD(arg0, u32 *, 0xA9C) = 6;
        break;
    case 6:
        if (func_00249F10((s32)D_005E0D90))
            func_00238590((s32)D_005E0D90);
        result = -1;
        func_0033C288(1, 1, 1);
        func_00199098(1, 0, 0);
        break;
    }
    return result;
}
