#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "boss/bs_goriarm.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;
s32 func_00170990(s32, s128);
s128 object_position(s32);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
s32 effect_make_turned(s128, s128, s128, f32);

extern ScriptValue D_004F5BE0;

void func_00173450(BsGoriarm *arg0, s128 arg1) {
    s128 temp_v1;
    s128 temp_v1_2;
    s32 temp_a0;
    BsGoriarm *self;
    u32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1_3;
    s32 var_a0;
    void *temp_a3_3;
    void *var_v1;
    temp_s4 = arg0->unk11D4;
    temp_v0 = func_00170990(M2C_FIELD((s32) arg0, s32 *, 0xA20), arg1);
    if (temp_v0 == 0) {
        goto block_10;
    }
    self = (BsGoriarm *) object_work(temp_v0, 0);
    temp_s3 = (s32) arg0 + 8;
    var_v1 = (void *)((s32) arg0 + 0x11D8);
    for (var_a0 = 0; var_a0 < 0x18; var_a0++) {
        if (((s32 *)var_v1)[var_a0] == temp_v0) {
            return;
        }
    }
    if (self->unk2C4 & 2) {
        goto block_10;
    }
    temp_a0 = func_001DA978(temp_v0);
    temp_v1 = (s128) 0;
    temp_v1_2 = vec_with_word_x(temp_v1, 1);
    script_begin();
    script_push(temp_v1_2);
    SCRIPT_RECEIVER(temp_a0)(temp_a0, 0x36, temp_v1_2);
    script_end();
    temp_v1_3 = temp_s4 * 4;
    temp_a3_3 = (void *)(temp_s3 + (temp_v1_3 + 0x11D0));
    M2C_FIELD(temp_a3_3, E32 *, 0) = temp_v0;
    M2C_FIELD((temp_v1_3 + temp_s3), s32 *, 0x1230) = (s32) arg0->platTime;
    temp_v0_3 = arg0->unk11D4 + 1;
    arg0->unk11D4 = temp_v0_3;
    if (temp_v0_3 < 0x18) {
        goto block_9;
    }
    arg0->unk11D4 = 0;
block_9:
    effect_make_turned(D_004F5BE0.q, object_position(M2C_FIELD(temp_a3_3, E32 *, 0)), (s128) 0, 1.0f);
block_10:
    return;
}
