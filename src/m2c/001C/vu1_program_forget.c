#include "common.h"

extern s32 D_00534F4C;
extern s32 D_00534F50;
extern s32 D_00534F54;

void vu1_program_forget(void) {
    D_00534F4C = 0;
    D_00534F50 = 0;
    D_00534F54 = 0;
}
