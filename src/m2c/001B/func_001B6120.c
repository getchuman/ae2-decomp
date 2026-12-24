#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
typedef struct { u8 unk0[0xF4]; s32 list[8]; } T;

s32 func_001DA6F8(s32) __attribute__((pure));
s32 func_001DA978(s32);

void func_001B6120(s32 arg0, s32 arg1) {
    s32 i;

    if (M2C_FIELD(arg1, s32 *, 0) == 2) {
        for (i = 0; i < M2C_FIELD(arg1, s32 *, 0x114); i++) {
            s32 who = func_001DA978(func_001DA6F8(((T *) arg1)->list[i]));

            send_message_11(who, 0, func_001DA978(arg0), 0x13, (s128) 0, (s128) 0);
        }
    }
}
