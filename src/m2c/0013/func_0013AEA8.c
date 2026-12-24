#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_0013AE60(s32, s32, s32);
s32 func_0028EE38(s32);

s32 func_0013AEA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 who = func_0028EE38(6);

    if (who != 0 && func_0013AE60(arg1, arg2, who) != 0) {
        send_message_8(who, 0, 0, 0, 1, (s128) 0, (s128) 0);
        return 1;
    }
    return 0;
}
