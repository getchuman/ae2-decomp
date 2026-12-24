#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_002C3208(void);

void func_0017EA30(s128 arg0) {
    VecUnion m[4], at;

    at.v = arg0;
    mat_translation(m, &at.v);
    send_message_13(func_002C3208(), m, 0);
}
