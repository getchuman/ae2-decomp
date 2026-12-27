#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
s32 func_001DB958(s128);
void func_001DBA58(s32, s32, s64);
s32 func_002C3208(void);


s128 func_001D8970(s32 obj, s32 message) {
    s32 result = 0;
    s32 data = func_001DA910(obj, 0x18);

    switch (message) {
    case 1:
        M2C_FIELD(data, u64 *, 0) = (u32)func_001DA978(obj);
        M2C_FIELD(data, s32 *, 8) = func_001DB958(script_arg(0));
        M2C_FIELD(data, s32 *, 0xC) = 0;
        M2C_FIELD(data, s32 *, 0x10) = 0;
        break;
    case 7:
        if (M2C_FIELD(data, s32 *, 8)) {
            func_001DBA58(M2C_FIELD(data, s32 *, 8), 0x10, M2C_FIELD(data, s64 *, 0));
        }
        M2C_FIELD(data, s32 *, 0xC) = M2C_FIELD(data, s32 *, 0x10);
        M2C_FIELD(data, s32 *, 0x10) = 0;
        break;
    case 11:
        if (low_word(script_arg(1)) == func_002C3208()) {
            M2C_FIELD(data, s32 *, 0x10)++;
        }
        break;
    case 55:
        {
            s32 frame = M2C_FIELD(data, s32 *, 0x10);
            /* Matching device: keep the two counter loads separate. */
            __asm__("" : "+r"(frame));
            M2C_FIELD(data, s32 *, 0x10) = frame + 1;
        }
        break;
    case 56:
        result = M2C_FIELD(data, s32 *, 0xC);
        break;
    }
    return script_int(result);
}
