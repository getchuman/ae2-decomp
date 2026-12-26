#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* Model the 0x50 handle separately so its load can pass the script stack stores. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;
#include "vu0.h"
#include "script_stack.h"
void func_00184750(s32);
void func_001847A0(s32);
void func_00185FD0(s32, s32);
void func_00186108(s32);
void func_00186158(s32, s32);
void func_001C8260(s128, s32);
void func_001DA8C0(s32, s32);
s32 func_001DA978(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_003558A8(s32, s32, s32, s32, f32);
static inline void func_003558A8_inline(s32 a0, s32 a1, s32 a2, s32 a3, f32 a4) { func_003558A8(a0, a1, a2, a3, a4); }
void func_003559A0(s32, f32);
static inline void func_003559A0_inline(s32 a0, f32 a1) { func_003559A0(a0, a1); }

extern ScriptValue D_00527630;
extern ScriptValue D_00527640;
extern ScriptValue D_00527650;

/* Message 0x3C returns a script value whose low word names a matrix. */
typedef s128 (*MatrixReceiver)(s32, s32, s128);

void func_00358280(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 matrix;
    /* Matching device: keep the name pointer in v1 while passing the position. */
    register s128 *name __asm__("$3");
    s128 pos, zero;
    s32 target;
    s32 var_a1;
    void *receiver;
    void *state;

    M2C_FIELD(arg0, s32 *, 0x716C) = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x7150);
    state = (void *) arg0 + 0x7260;
    if (temp_v0 != 0xFF) {
        if (temp_v0 == 0x14) {
            func_00186158(arg0, 0);
        }
        switch (arg1) {
        case 0x0:
            M2C_FIELD(state, s32 *, 0x64) = 0;
            func_003558A8_inline(arg0, 0, 2, 0, 0.0f);
            break;
        case 0x14:
            func_003558A8_inline(arg0, 0xF, 2, 0, 0.0f);
            func_003559A0_inline(arg0, 2.0f);
            func_001DA8C0(M2C_FIELD(arg0, s32 *, 0x7214), 2);
            break;
        case 0x15:
            var_a1 = 0x10;
            func_003558A8_inline(arg0, var_a1, 2, 0xA, 0.0f);
            break;
        case 0x16:
            var_a1 = 0x11;
            func_003558A8_inline(arg0, var_a1, 2, 0xA, 0.0f);
            break;
        case 0x17:
            script_begin();
            script_push(D_00527630.q);
            receiver = (void *) func_001DA978(M2C_FIELD(state, E32 *, 0x50));
            matrix = low_word(M2C_FIELD(receiver, MatrixReceiver *, 0x38)((s32) receiver, 0x3C, (s128) 0));
            script_end();
            if (matrix != 0) {
                mat_copy(state, (void *) matrix);
            } else {
                mat_identity(state);
                M2C_FIELD(state, s128 *, 0x30) = (s128) M2C_FIELD(func_001DA978(M2C_FIELD(state, E32 *, 0x50)), s128 *, 0x10);
            }
            func_003558A8_inline(arg0, 0x10, 2, 0xA, 0.0f);
            func_001DA8C0(M2C_FIELD(arg0, s32 *, 0x7214), 0);
            break;
        case 0xFF:
            target = func_001DA978(M2C_FIELD(state, E32 *, 0x50));
            SCRIPT_RECEIVER(target)(target, 0x3F, (s128) 0);
            func_00185FD0(arg0, 0x183);
            name = (s128 *) &D_00527640;
            pos = M2C_FIELD(arg0, s128 *, 0x140);
            zero = 0;
            func_002812C0(*name, pos, zero, 4.0f);
            func_001847A0(arg0);
            func_00184750(arg0);
            func_00186108(arg0);
            func_001C8260(D_00527650.q, 0);
            func_001DA8C0(M2C_FIELD(arg0, s32 *, 0x7214), 0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
        M2C_FIELD(arg0, s32 *, 0x7164) = 0;
    }
}
