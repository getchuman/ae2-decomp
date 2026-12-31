#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void func_00199098(s32, s32, s32);
s128 name_from_text(s32);
s32 mes_make(s32, s128, s128, s128);
s128 window_close(s32);
s32 func_002385D0(s32);
void func_00238A28(s32);
void mes_read_dvt(s32, s128);
s32 window_exists(s32);
void window_clear(s32);
s128 func_00308488(s32);
void func_00308690(s32);
s32 func_0030B110(s32, s128, s32);
void func_0033C288(s32, s32, s32);
int sprintf(char *, const char *, ...);

typedef struct { const char *name; s32 id, kind; } Pair;
extern Pair D_004D7E00[];
extern const char D_00523680[];
int snprintf(char *, unsigned int, const char *, ...);
extern const char D_00535B98[];
extern M2C_UNK D_005E0D80[];
extern M2C_UNK D_005E0D90[];

s32 func_003089E8(s32 arg0) {
    int i;
    s128 name;
    s128 location, msg, pos, size;
    s32 object;
    s32 buffer;
    int number;
#ifndef VERSION_SCPS_15025
    s128 label;
#endif
    s32 result;
    u32 state;
    s32 handle;

    number = M2C_FIELD(arg0, int *, 0xA68);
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
            if (window_exists((s32)D_005E0D80) != 0) {
                window_close((s32)D_005E0D80);
            }
            window_clear((s32)D_005E0D80);
            M2C_FIELD(arg0, u32 *, 0xA9C) = 5U;
        }

        break;
    case 5:
        if (number < 0)
            number = 0;
        for (i = 0; i < 7; i++) {
            name = func_00308488(D_004D7E00[i].id);
            if (vec_equal(name, func_00308488(M2C_FIELD(arg0, s32 *, 0xAB0)))) {
                int value;
                value = number;
                if (D_004D7E00[i].id == 16)
                    value++;
                sprintf((char *)(arg0 + 0xE90), D_00535B98, D_004D7E00[i].name, value);
                break;
            }
        }
        buffer = arg0 + 0xE90;
        object = (s32)D_005E0D90;
        msg = name_from_text(buffer);
        pos = vec_set(0.05f, 0.65f, 0.0f, 0.0f);
        size = vec_set(0.9f, 0.3f, 0.0f, 0.0f);
        mes_make(object, msg, pos, size);
        func_00238A28(object);
#ifdef VERSION_SCPS_15025
        mes_read_dvt(object, M2C_FIELD((void *) D_00523680, s128 *, 0));
#else
        label = 0;
        snprintf((char *)&label, 16, D_00523680, i);
        mes_read_dvt(object, label);
#endif
        location = vec_set(-73.37f, 15.6f, -31.23f, 0.0f);
        handle = func_0030B110(arg0, location, D_004D7E00[i].kind);
        M2C_FIELD(arg0, s32 *, 0xA98) = handle;
        M2C_FIELD(arg0, u32 *, 0xA9C) = 7U;

        break;
    case 7:
        if (func_002385D0((s32)D_005E0D90) == 1)
            M2C_FIELD(arg0, u32 *, 0xA9C) = 9;
        break;
    case 9:
        if (window_exists((s32)D_005E0D90))
            window_close((s32)D_005E0D90);
        result = -1;
        window_clear((s32)D_005E0D90);
        func_0033C288(1, 1, 1);
        func_00199098(1, 0, 0);
        break;
    }
    return result;
}
