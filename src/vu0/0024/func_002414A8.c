#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

void func_0026A5B0(s32, s128, s32);
void mecha_info_send_small(void);
void func_002464C0(s32, f32);
void func_0023E858(s32);
void func_00241440(s32);
void func_00246628(s32);
void func_0026AA20(s32, s128);
void func_00241D78(s32, s128);
void option_make(s32);
void mecha_info_send_big(void);
s32 player_gadget(void);
extern Handle D_00519C70[];
extern f32 D_005355A4;

typedef union { Handle h; s128 v; s32 w[4]; } Bits;
void func_002414A8(s32 arg0, u32 arg1, s128 arg2) {
    Bits x;
    s32 k;
    f32 z;
    switch (M2C_FIELD(arg0, u32 *, 0x1C)) {
    case 3:
        func_0026A5B0(arg0 + 0x760, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
        func_0026A5B0(arg0 + 0x770, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
        mecha_info_send_small();
        break;
    case 1:
        func_002464C0(0, 1.0f);
        break;
    case 2:
        func_002464C0(1, 1.0f);
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x98C, 0x988)) = 0x64;
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x990, 0x98C)) = 0;
        break;
    }
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x98C, 0x988)) = 0x64;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x990, 0x98C)) = 0;
    switch (arg1) {
    case 0: {
        x.v = arg2;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        k = x.w[0];
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
        if (k == 0) {
            z = D_005355A4;
            M2C_FIELD(arg0, f32 *, 0x6C) = 628.3185f;
            M2C_FIELD(arg0, f32 *, 0x68) = 1.5707963f;
            M2C_FIELD(arg0, f32 *, 0x70) = z;
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
            if (M2C_FIELD(arg0, u16 *, BY_VERSION(0x988, 0x984)) == 1 && M2C_FIELD(arg0, s32 *, BY_VERSION(0x994, 0x990)) == 0) M2C_FIELD(arg0, s32 *, 0x60) = 1;
        }
        func_0023E858(arg0);
        break;
    }
    case 1: {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        func_00241440(arg0);
        func_00246628(0);
        x.h = D_00519C70[0];
        func_0026AA20(arg0 + 0xF0, x.v);
        func_0026AA20(arg0 + 0xD0, x.v);
        func_0026AA20(arg0 + 0xC0, x.v);
        func_0026AA20(arg0 + 0xE0, x.v);
        func_00241D78(arg0, vec_set(0.5f, 1.2f, 0.0f, 0.0f));
        func_002464C0(0, 0.0f);
        option_make(0);
        break;
    }
    case 2:
        M2C_FIELD(arg0, s32 *, 0x94) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
        func_00241440(arg0);
        func_00246628(0);
        func_002464C0(1, 0.0f);
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x994, 0x990))++;
        mecha_info_send_big();
        func_0026A5B0(arg0 + 0x760, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 0);
        func_0026A5B0(arg0 + 0x770, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 0);
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = player_gadget();
        func_00241440(arg0);
        break;
    }
}
