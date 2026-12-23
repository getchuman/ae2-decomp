#include "common.h"
#include "m2c_macros.h"

void func_00221E20(s32);
void func_00250C20(s32);
void func_00250F90(s32);
void func_00254D70(s32);
void func_00254E90(s32, s32);
void func_002555C0(s32);
void func_0025D340(void);
void func_0025D6D8(s32);
void func_0026B328(s32);
s32 func_0026F598(s32);
extern s32 D_003EE6D8[];
extern s32 D_004C4580[];
extern M2C_UNK D_004CB480[];

void func_00256860(s32 arg0) {
    s32 *var_s1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_s2;

    var_s1 = arg0 + 0x3AC54;
    var_s2 = 4;
    func_0025D340();
    func_00250F90(arg0);
    func_00250C20(arg0);
    func_0026B328(arg0 + 0x3D330);
    do {
        temp_a0 = *var_s1;
        var_s1 = (s32 *)((s8 *)var_s1 + 4);
        var_s2 -= 1;
        func_00221E20(temp_a0);
    } while (var_s2 >= 0);
    func_00254D70(arg0);
    if (D_004C4580[0] == 1) {
        func_00254E90(arg0, arg0 + 0x3ACD0);
    } else {
        func_00254E90(arg0, arg0 + 0x3ACD0);
        func_00254E90(arg0, arg0 + 0x3AD00);
    }
    func_0025D6D8(arg0);
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x3D200);
    if (temp_a0_2 != 0) {
        func_00221E20(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x3D200) = 0;
    }
    func_0026F598(M2C_FIELD(arg0, s32 *, 0x36284));
    func_0026F598(M2C_FIELD(arg0, s32 *, 0x36288));
    D_003EE6D8[0] = 1;
    func_002555C0(arg0 + 0x36300);
    func_002555C0(arg0 + 0x38500);
    func_0026B328((s32) (void *)D_004CB480);
}
