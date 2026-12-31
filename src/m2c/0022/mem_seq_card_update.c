#include "common.h"
#include "m2c_macros.h"

void func_002201C0(s32);
void func_00220448(s32);
void func_00220998(s32);

void mem_seq_card_update(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_v1) {
    case 0x1111:
        func_002201C0(arg0);
        return;
    case 0x1112:
        func_00220998(arg0);
        return;
#ifndef VERSION_SCPS_15025
    case 0x1113:
        func_00220448(arg0);
        return;
#endif
    }
}
