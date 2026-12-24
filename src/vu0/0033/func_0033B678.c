#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "vu0.h"

static inline s32 send1(s32 who, s32 message, s128 value) {
    s32 answer;

    script_begin();
    script_push(value);
    answer = ((s32 (*)(s32, s32, s128)) M2C_FIELD(who, void **, 0x38))(who, message, value);
    script_end();
    return answer;
}

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
s32 func_0033B780(s32);

void func_0033B678(s32 arg0, s32 arg1) {
    s128 name = M2C_FIELD(arg1, s128 *, 0x280);
    s32 body;

    if (!vec_is_zero(name)) {
        body = func_0033B780(func_001DA650(name));
        if (body != 0 && (func_001DA8C8(body) & 1)) {
            send1(func_001DA978(arg0), 0x36, vec_with_word_x((s128) 0, 1));
        }
    }
}
