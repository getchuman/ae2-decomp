#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
s32 pack_file_data(s128, s128);
void func_002EE968(s32);
s32 arr_find(s128, s32);
void arr_start_motion(s32, s32, f32, s32);
s32 arr_add_place(s128, s128, s128);
void arr_hide(s32);

extern M2C_UNK D_00521810[];
extern M2C_UNK D_00521820[];
extern M2C_UNK D_00521830[];
extern M2C_UNK D_00521840[];
extern M2C_UNK D_00521850[];
extern M2C_UNK D_00521860[];
extern M2C_UNK D_00521870[];
extern M2C_UNK D_00521880[];
extern M2C_UNK D_00521890[];
extern M2C_UNK D_005218A0[];
extern M2C_UNK D_005218B0[];
extern M2C_UNK D_005218C0[];
extern M2C_UNK D_005218D0[];
extern M2C_UNK D_005218E0[];
extern M2C_UNK D_005218F0[];
extern M2C_UNK D_00521900[];
extern M2C_UNK D_00521910[];
extern M2C_UNK D_00521920[];
extern M2C_UNK D_00521930[];
extern M2C_UNK D_00521940[];
extern void *D_00535A80;

void func_002EE560(void) {

    M2C_FIELD(D_00535A80, s32 *, 0x80) = 0;
    func_002EE968(pack_file_data(M2C_FIELD((void *)D_00521810, AnyField *, 0).v, M2C_FIELD((void *)D_00521820, AnyField *, 0).v));
    func_002EE968(pack_file_data(M2C_FIELD((void *)D_00521830, s128 *, 0), M2C_FIELD((void *)D_00521840, s128 *, 0)));
    func_002EE968(pack_file_data(M2C_FIELD((void *)D_00521850, s128 *, 0), M2C_FIELD((void *)D_00521860, s128 *, 0)));
    func_002EE968(pack_file_data(M2C_FIELD((void *)D_00521870, s128 *, 0), M2C_FIELD((void *)D_00521880, s128 *, 0)));
    func_002EE968(pack_file_data(M2C_FIELD((void *)D_00521890, s128 *, 0), M2C_FIELD((void *)D_005218A0, s128 *, 0)));
    func_002EE968(pack_file_data(M2C_FIELD((void *)D_005218B0, s128 *, 0), M2C_FIELD((void *)D_005218C0, s128 *, 0)));
    func_002EE968(pack_file_data(M2C_FIELD((void *)D_005218D0, s128 *, 0), M2C_FIELD((void *)D_005218E0, s128 *, 0)));
    arr_start_motion(arr_find(M2C_FIELD((void *)D_005218F0, s128 *, 0), 0), 0, 0.05f, 3);
    arr_start_motion(arr_find(M2C_FIELD((void *)D_00521900, s128 *, 0), 0), 0, 0.1f, 3);
    arr_start_motion(arr_find(M2C_FIELD((void *)D_00521910, s128 *, 0), 0), 0, 0.2f, 3);
    M2C_FIELD(D_00535A80, s32 *, 0x84) = arr_add_place(M2C_FIELD((void *)D_00521920, s128 *, 0), vec_set(0.0f, 0.0f, 0.034906582f, 1.0f), vec_set(199.0f, -2.0f, 0.0f, 0.0f));
    M2C_FIELD(D_00535A80, AnyField *, 0x88).w = arr_add_place(M2C_FIELD((void *)D_00521930, s128 *, 0), vec_set(0.0f, 3.1415926f, -0.034906582f, 1.0f), vec_set(-199.0f, -2.0f, 0.0f, 0.0f));
    arr_start_motion(M2C_FIELD(D_00535A80, s32 *, 0x84), 0, 0.0f, 0);
    arr_start_motion(M2C_FIELD(D_00535A80, s32 *, 0x88), 0, 0.0f, 0);
    arr_hide(arr_find(M2C_FIELD((void *)D_00521940, s128 *, 0), 0));
}
