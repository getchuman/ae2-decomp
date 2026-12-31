#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"

s32 shot_find(s32);

void func_0017ECF0(void) {
    s32 who = shot_find(6);

    if (who != 0) {
        send_message_8(who, 0, 0, 0, 1, (s128) 0, (s128) 0);
    }
}
