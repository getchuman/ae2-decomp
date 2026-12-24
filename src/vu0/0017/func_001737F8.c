#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "vu0.h"

static inline void tell1(s32 who, s32 message, s128 value) {
    script_begin();
    script_push(value);
    SCRIPT_RECEIVER(who)(who, message, value);
    script_end();
}
typedef struct { u8 unk0[0x11D8]; void *who[24]; s32 on[24]; u8 pad[0x60]; s32 wait[24]; } T;

s128 func_001DA888(s32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001DA978(s32);

void func_001737F8(s32 arg0) {
    s32 i;

    for (i = 0; i < 24; i++) {
        if (((T *) arg0)->who[i] != 0 && ((T *) arg0)->on[i] > 0) {
            tell1(func_001DA978((s32) ((T *) arg0)->who[i]), 0x36, (s128) 0);
            ((T *) arg0)->on[i] = 0;
            ((T *) arg0)->wait[i] = 30;
            func_001B7A88(M2C_FIELD(arg0, s32 *, 0xA04), func_001DA888((s32) ((T *) arg0)->who[i]), 1.0f);
        }
    }
}
