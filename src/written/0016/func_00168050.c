#include "script_stack.h"

extern ScriptValue D_004F3E00, D_004F3E10, D_004F3E20;
s128 name_table_value(void *, s128);
void func_001DABD0(s128, s128, s128, s128);

void func_00168050(void **obj, s32 id, s128 value) {
    void *actor = *obj;

    script_begin();
    script_push(script_int(id));
    script_push(ppacw_0b(ppacw_0b(1.9999999f)));
    script_push(ppacw_0b(ppacw_0b(0.04f)));
    script_push(ppacw_0b(ppacw_0b(50.0f)));
    script_push(name_table_value(actor, D_004F3E00.q));
    script_push(script_int((s32)obj));
    func_001DABD0(D_004F3E10.q, D_004F3E20.q, value, vec_with_z(0, 1.0f));
    script_end();
}
