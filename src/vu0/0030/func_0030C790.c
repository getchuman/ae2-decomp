#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

static inline s32 send1(s32 who, s32 message, s128 value) {
    s32 answer;

    script_begin();
    script_push(value);
    answer = ((s32 (*)(s32, s32, s128)) M2C_FIELD(who, void **, 0x38))(who, message, value);
    script_end();
    return answer;
}

s32 func_001DA978(s32);
void stage_object_step(s32, s32, s32);
void arr_set_motion_speed(s32, f32);

s32 func_0030C790(s32 arg0, s32 arg1, f32 arg2) {
    M2C_FIELD(arg1, s128 *, 0x520) = vec_set(low_float(M2C_FIELD(arg1, s128 *, 0x510)), low_float(prot3w(M2C_FIELD(arg1, s128 *, 0x510))) + M2C_FIELD(arg1, f32 *, 0x504) + M2C_FIELD(arg1, f32 *, 0x508) * (1.0f - arg2), low_float(pcpyud_a0(M2C_FIELD(arg1, s128 *, 0x510))), 1.0f);
    arr_set_motion_speed(M2C_FIELD(arg1, s32 *, 0x4D8), arg2 + 1.0f);
    if (--M2C_FIELD(arg1, s32 *, 0x4CC) < 0) {
    {
        s32 who = func_001DA978(arg0);

        SCRIPT_RECEIVER(who)(who, 0x11, (s128) 0);
    }
    send1(func_001DA978(arg0), 0x36, vec_with_word_x((s128) 0, 1));
    M2C_FIELD(arg1, s32 *, 0x4D4) = 4;
    stage_object_step(arg0, arg1, arg1 + 0x1B0);
    return 1;
    }
    return 0;
}
