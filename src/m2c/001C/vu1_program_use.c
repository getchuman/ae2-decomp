#include "common.h"

s32 packet_call(s32);
s32 vu1_program_find(s32);
s32 vu1_program_find_second(s32);
extern s32 D_00534F4C;
extern s32 D_00534F50;
extern s32 D_00534F54;

s32 vu1_program_use(s32 arg0) {
    s32 temp_v0;
    void *temp_v0_2;
    u8 var_v0;

    var_v0 = 0;
    if (D_00534F4C == arg0) {
        return var_v0;
    }
    temp_v0 = vu1_program_find(arg0);
    D_00534F4C = arg0;
    if (temp_v0 != D_00534F50) {
        D_00534F50 = temp_v0;
        packet_call(temp_v0);
    }
    temp_v0_2 = vu1_program_find_second(arg0);
    if ((0 != temp_v0_2) && (temp_v0_2 != D_00534F54)) {
        D_00534F54 = temp_v0_2;
        packet_call(temp_v0_2);
    }
    var_v0 = 1;
    return var_v0;
}
