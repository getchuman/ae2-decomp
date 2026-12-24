#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_001DA978(s32);

void func_0017EE48(s32 arg0, s128 arg1) {
    VecUnion m[4], at;

    at.v = arg1;
    mat_translation(m, &at.v);
    send_message_13(func_001DA978(arg0), m, 0);
}
