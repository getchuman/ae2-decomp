#include "common.h"
#include "mmi.h"
#include "script_stack.h"

ScriptValue *func_00138E40(s32, s128);

static inline void call_with_bone(s32 receiver, ScriptValue *bone, s128 a, f32 b) {
    script_begin();
    if (bone != 0) {
        script_push(bone[0].q);
        script_push(bone[1].q);
        script_push(bone[2].q);
        script_push(bone[3].q);
    } else {
        script_push(0);
        script_push(0);
        script_push(0);
        script_push(0);
    }
    script_push(a);
    script_push(vec_only_x(b));
    SCRIPT_RECEIVER(receiver)(receiver, 0xC, (s128)0);
    script_end();
}

void func_0013B138(s32 actor, s128 name, s32 receiver) {
    call_with_bone(receiver, func_00138E40(actor, name), 0, 0.0f);
}
