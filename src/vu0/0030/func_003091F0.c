#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00238348(s32, s128, s128, s128);
s128 func_00238590(s32);
void func_00238A28(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
extern M2C_UNK D_00523720[];
extern M2C_UNK D_00523730[];
extern M2C_UNK D_00523740[];
extern M2C_UNK D_005E0D90[];
void func_00199098(s32, s32, s32);
s128 func_001A41B0(s32);
s32 func_002385D0(s32);
void func_0024A138(s32);
s32 func_003084A0(s32);
void func_00308690(s32);
void func_00309110(s32);
s32 func_0030B110(s32, s128, s32);
void func_0033C288(s32, s32, s32);
int sprintf(char *, const char *, ...);
extern const char D_00523750[];
extern M2C_UNK D_00523760[];
extern s32 D_005366FC;
extern M2C_UNK D_005E0D80[];

void func_003091F0(s32 arg0) {
    void *base_D_00523740;
    s32 value1;
    void *temp_a1;

    if (0 != func_00249F10((s32) (void *)D_005E0D90)) {
        func_00238590((s32) (void *)D_005E0D90);
    }
    if (((struct { s32 a[0xFA]; s32 b[0x1BE]; s32 c[4]; } *) arg0)->c[M2C_FIELD(arg0, s32 *, 0xA7C)] < ((struct { s32 a[0xFA]; s32 b[0x1BE]; s32 c[4]; } *) arg0)->b[M2C_FIELD(arg0, s32 *, 0xA7C)]) {
        func_00238348((s32) (void *)D_005E0D90, M2C_FIELD((void *)D_00523720, s128 *, 0), vec_set(0.6f, 0.7f, 0.0f, 0.0f), vec_set(0.3f, 0.2f, 0.0f, 0.0f));
    } else {
        func_00238348((s32) (void *)D_005E0D90, M2C_FIELD((void *)D_00523730, s128 *, 0), vec_set(0.6f, 0.7f, 0.0f, 0.0f), vec_set(0.3f, 0.2f, 0.0f, 0.0f));
    }
    func_00238A28((s32) (void *)D_005E0D90);
    base_D_00523740 = D_00523740;
    func_00238A90((s32) (void *)D_005E0D90, M2C_FIELD(base_D_00523740, s128 *, 0));
}

int func_00309330(s32 arg0) {
    s128 location;
    s32 id;
    s32 buffer;
    s32 result;
    s32 object;
    s128 msg, pos, size;
    u32 state;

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
            M2C_FIELD(arg0, u32 *, 0xA9C) = 0xAU;
        }
        break;
    case 10:
        func_00309110(arg0);
        M2C_FIELD(arg0, u32 *, 0xA9C) = 0xBU;
        break;
    case 11:
        if (func_002385D0((s32)D_005E0D90) == 1) {
            if (func_00249F10((s32)D_005E0D90) != 0) {
                func_00238590((s32)D_005E0D90);
            }
            func_0024A138((s32)D_005E0D90);
            M2C_FIELD(arg0, u32 *, 0xA9C) = 5U;
        }
        break;
    case 5:
        id = M2C_FIELD(arg0, s32 *, 0xA7C);
        buffer = arg0 + 0xE90;
        sprintf((char *)buffer, D_00523750, id, M2C_FIELD(((id * 4) + arg0), s32 *, 0xAE0) - 1);
        object = (s32)D_005E0D90;
        msg = func_001A41B0(buffer);
        pos = vec_set(0.05f, 0.1f, 0.0f, 0.0f);
        size = vec_set(0.9f, 0.85f, 0.0f, 0.0f);
        func_00238348(object, msg, pos, size);
        func_00238A28(object);
        func_00238A90(object, M2C_FIELD((void *)D_00523760, s128 *, 0));
        D_005366FC = 0;
        location = vec_set(-73.37f, 15.6f, -31.23f, 0.0f);
        M2C_FIELD(arg0, s32 *, 0xA98) = func_0030B110(arg0, location, func_003084A0(M2C_FIELD(arg0, s32 *, 0xAB0)));
        func_00238A28(object);
        M2C_FIELD(arg0, u32 *, 0xA9C) = 7U;
        break;
    case 7:
        if (func_002385D0((s32)D_005E0D90) == 1) {

            func_003091F0(arg0);
            M2C_FIELD(arg0, u32 *, 0xA9C) = 8U;
            break;
        }
        break;
    case 8:
        if (func_002385D0((s32)D_005E0D90) == 1) {
            if (func_00249F10((s32)D_005E0D90) != 0) {
                func_00238590((s32)D_005E0D90);
            }
            M2C_FIELD(arg0, u32 *, 0xA9C) = 6U;
        }
        break;
    case 6:
        result = -1;
        func_0033C288(1, 1, 1);
        func_00199098(1, 0, 0);
        break;
    }
    return result;
}
