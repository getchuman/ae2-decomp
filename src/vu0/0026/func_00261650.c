#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 window_exists(s32);
void func_0026B408(s32, s128);
void func_0026B5F8(s32, s128);
void func_0026CA10(s32, s128);
extern M2C_UNK D_0051C040[];
extern M2C_UNK D_0051C050[];
extern M2C_UNK D_0051C060[];
extern M2C_UNK D_0051C070[];
extern M2C_UNK D_0051C080[];
extern M2C_UNK D_0051C090[];
extern M2C_UNK D_0051C0A0[];
extern M2C_UNK D_0051C0B0[];
extern M2C_UNK D_0051C0C0[];
extern M2C_UNK D_0051C0D0[];
extern M2C_UNK D_0051C0E0[];
extern M2C_UNK D_0051C0F0[];
extern M2C_UNK D_0051C100[];
extern M2C_UNK D_0051C110[];
extern M2C_UNK D_0051C120[];
extern M2C_UNK D_0051C130[];

void func_00261650(s32 arg0) {
    s128 value2;
    s128 value1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 var_s0;

    if (window_exists(arg0 + 0x20) != 0) {
        func_0026B408(arg0 + 0x20, dvt_send_read_value(M2C_FIELD((void *)D_0051C040, s128 *, 0), M2C_FIELD((void *)D_0051C050, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
    }
    if (window_exists(arg0 + 0x30) != 0) {
        func_0026B408(arg0 + 0x30, dvt_send_read_value(M2C_FIELD((void *)D_0051C060, s128 *, 0), M2C_FIELD((void *)D_0051C070, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
    }
    if (window_exists(arg0 + 0x40) != 0) {
        func_0026B408(arg0 + 0x40, dvt_send_read_value(M2C_FIELD((void *)D_0051C080, s128 *, 0), M2C_FIELD((void *)D_0051C090, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
    }
    if (window_exists(arg0 + 0x50) != 0) {
        func_0026B408(arg0 + 0x50, dvt_send_read_value(M2C_FIELD((void *)D_0051C0A0, s128 *, 0), M2C_FIELD((void *)D_0051C0B0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
        func_0026B5F8(arg0 + 0x50, dvt_send_read_value(M2C_FIELD((void *)D_0051C0C0, s128 *, 0), M2C_FIELD((void *)D_0051C0D0, s128 *, 0), vec_set(1.0f, 1.0f, 0.0f, 0.0f)));
    }
    if (window_exists(arg0 + 0x60) != 0) {
        func_0026B408(arg0 + 0x60, dvt_send_read_value(M2C_FIELD((void *)D_0051C0E0, s128 *, 0), M2C_FIELD((void *)D_0051C0F0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
        func_0026B5F8(arg0 + 0x60, dvt_send_read_value(M2C_FIELD((void *)D_0051C100, s128 *, 0), M2C_FIELD((void *)D_0051C110, s128 *, 0), vec_set(1.0f, 1.0f, 0.0f, 0.0f)));
    }
    if (window_exists(arg0 + 0x70) != 0) {
        func_0026CA10(arg0 + 0x70, dvt_send_read_value(M2C_FIELD((void *)D_0051C120, s128 *, 0), M2C_FIELD((void *)D_0051C130, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
    }
}
