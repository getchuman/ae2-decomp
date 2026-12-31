#include "common.h"

s32 vu1_program_use(s32);
void func_00349B90(s32, s32);
void model_send_parts(s32);
void model_send_matrix(s32);

void model_draw_part(s32 arg0, s32 arg1, s32 arg2) {
    vu1_program_use(0x110002);
    model_send_matrix(arg1);
    func_00349B90(arg0, arg2);
    model_send_parts(arg0);
}
