#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_0028EE38(s32);

void func_0017ECF0(void) {
    s32 who = func_0028EE38(6);

    if (who != 0) {
        send_message_8(who, 0, 0, 0, 1, (s128) 0, (s128) 0);
    }
}
