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

s32 func_002A2BB8(s32);
void func_002C3DF8(void);

void func_0019A6E0(s32, f32);
void func_002B3FC8(s32, s32);

s32 func_002A2C60(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xF98) == 0) {
        return 1;
    }
    if (func_002A2BB8(arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0xF98) = 0;
        return 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x8A4) < M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xF98), f32 *, 0x14) + 2.9999998f) {
        M2C_FIELD(arg0, s32 *, 0xF98) = 0;
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s128 *, 0x8F0) = 0;
    M2C_FIELD(arg0, s32 *, 0xFE4) = 0;
    func_002B3FC8(arg0, -1);
    func_002C3DF8();
    func_0019A6E0(0, 0.0f);
    send1(M2C_FIELD(arg0, s32 *, 0xF98), 0x37, vec_words(arg0, 0, 0, 0));
    return 0;
}
