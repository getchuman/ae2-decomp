#include "common.h"
#include "script_stack.h"
#include "game.h"

void func_0018DB98(void);
void stage_timer_reset(void);
s32 object_find(s128);
s32 func_001DA6F8(s32);
s32 func_001DA978(s32);
extern ScriptValue D_004F8D00;
extern ScriptValue D_004F8D10;

void func_0018DBF0(s128 arg0) {
    s32 temp_a0;
    void *temp_v0_3;

    temp_a0 = func_001DA6F8(object_find(D_004F8D00.q));
    script_begin();
    script_push(arg0);
    script_push(D_004F8D10.q);
    temp_v0_3 = func_001DA978(temp_a0);
    SCRIPT_RECEIVER(temp_v0_3)(temp_v0_3, 0x3A, (s128) 0);
    script_end();
    func_0018DB98();
    stage_timer_reset();
    D_003B20A0.unkD0 = (s32) (D_003B20A0.unkD0 | 1);
}
