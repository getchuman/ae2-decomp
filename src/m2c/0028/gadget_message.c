#include "common.h"
#include "m2c_macros.h"

void gadget_step(s32);
void gadget_draw(s32);
void gadget_update(s32);
void gadget_message6(void);
void gadget_message11(s32);

s128 gadget_message(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 4:
        gadget_draw(temp_a0);
        break;
    case 5:
        gadget_step(temp_a0);
        break;
    case 7:
        gadget_update(temp_a0);
        break;
    case 6:
        gadget_message6();
        break;
    case 11:
        gadget_message11(temp_a0);
        break;
    }
    return 0;
}
