#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_001DA650(s128);
s32 func_001DA978(s32);
s32 func_0033B780(s32);

void func_00337F30(s32 arg0, s128 arg1, s32 arg2, s32 arg3, s32 arg4, s128 arg5, s128 arg6) {
    s32 body = func_0033B780(func_001DA650(arg1));

    if (body != 0) {
        s32 who = func_001DA978(body);

        send_message_8(who, arg2, func_001DA978(arg0), arg3, arg4, arg5, arg6);
    }
}
