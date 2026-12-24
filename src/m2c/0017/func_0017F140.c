#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
extern s32 D_003B3908[];

s32 func_001DA978(s32);
s32 func_002C3208(void);

void func_0017F140(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    s32 who = func_002C3208();

    send_message_8(who, 0, func_001DA978(arg0), 0, D_003B3908[arg2] | arg3, (s128) 0, arg1);
}
