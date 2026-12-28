#include "script_stack.h"

extern ScriptValue D_004F3E00, D_004F3E10, D_004F3E20;
extern f32 D_0052D274, D_0052D278;
s128 func_00138B18(void *, s128);
void func_001DABD0(s128, s128, s128, s128);

void func_00168050(void **obj, s32 id, s128 value) {
    void *actor = *obj;

    script_begin();
    script_push(script_int(id));
    script_push(ppacw_0b(ppacw_0b(D_0052D274)));
    script_push(ppacw_0b(ppacw_0b(D_0052D278)));
    script_push(ppacw_0b(ppacw_0b(50.0f)));
    script_push(func_00138B18(actor, D_004F3E00.q));
    script_push(script_int((s32)obj));
    func_001DABD0(D_004F3E10.q, D_004F3E20.q, value, vec_with_z(0, 1.0f));
    script_end();
}
