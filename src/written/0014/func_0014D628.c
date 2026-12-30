#include "script_stack.h"

typedef struct {
    s32 id;
    u8 pad[0x70];
    f32 a, b;
    s32 c;
    u8 gap[0x3AC];
    s32 sound;
} Effect;

s128 func_001383B8(s32);
s128 func_001383C0(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
s128 func_0017CAC8(s128, f32);
s32 func_001B79C0(s32);
s32 func_001DABD0(s128, s128, s128, s128);

extern ScriptValue D_004EF600, D_004EF610;
extern ScriptValue D_004EF620, D_004EF630;
extern ScriptValue D_004EF640, D_004EF650;

void func_0014D628(Effect *e, s32 type, s32 arg) {
    s32 id = e->id;
    s32 i;
    s128 dir, v;

    func_001B79C0(e->sound);
    switch (type) {
    case 0:
    case 1:
        v = func_001383B8(id);
        dir = func_0017C3B0(v, func_0017C778());
        script_begin();
        script_push(vec_only_x(e->a));
        script_push(vec_only_x(e->b));
        script_push(script_int(type));
        script_push(script_int((s32)e));
        script_push(script_int(e->c));
        script_push(script_int(arg));
        func_001DABD0(D_004EF600.q, D_004EF610.q, func_001383C0(id), dir);
        script_end();
        break;
    case 2:
        {
            /* Match the lifetime of the first rotation argument in a0. */
            register s128 axis __asm__("$4");
            axis = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
            i = 0;
            dir = func_0017CAC8(axis, -0.78539801f);
        }
        for (; i < 3; i++) {
            script_begin();
            script_push(vec_only_x(e->a));
            script_push(vec_only_x(e->b));
            script_push(script_int(type));
            script_push(script_int((s32)e));
            script_push(script_int(e->c));
            script_push(script_int(arg));
            func_001DABD0(D_004EF620.q, D_004EF630.q, func_001383C0(id), dir);
            script_end();
            dir = func_0017CAC8(dir, 0.78539801f);
        }
        break;
    case 3:
    case 4:
        v = func_001383B8(id);
        dir = func_0017CAC8(func_0017C3B0(v, func_0017C778()), -1.5707961f);
        for (i = 0; i < 7; i++) {
            script_begin();
            script_push(vec_only_x(0.0f));
            script_push(vec_only_x(5.0f));
            script_push(script_int(type));
            script_push(script_int((s32)e));
            script_push(script_int(e->c));
            script_push(script_int(arg));
            func_001DABD0(D_004EF640.q, D_004EF650.q, func_001383C0(id), dir);
            script_end();
            dir = func_0017CAC8(dir, 0.39269901f);
        }
        break;
    }
}
