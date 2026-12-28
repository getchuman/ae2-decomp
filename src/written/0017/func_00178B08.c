#include "common.h"
#include "script_stack.h"

typedef struct {
    void *obj;
    u8 pad[0xEC];
    f32 scale;
    u8 padF4[0x3CC];
    s32 handle;
} State;

extern s128 D_004F68F0[];
extern s128 D_004F6900[];
extern s128 D_004F6910[];
s128 func_001383B8(void *);
s128 func_0017F620(s128, f32);
s128 func_00138B18(void *, s128);
s128 func_00138468(void *);
void func_001DABD0(s128, s128, s128, s128);
s32 func_001B79C0(s32);

void func_00178B08(State *s) {
    struct {
        State *state;
        s128 pos;
    } args;
    void *obj = s->obj;
    s128 pos;
    s128 dir;

    args.state = s;
    args.pos = func_0017F620(func_001383B8(obj), s->scale);
    script_begin();
    script_push(script_int((s32)&args));
    pos = func_00138B18(obj, D_004F6910[0]);
    dir = func_00138468(obj);
    func_001DABD0(D_004F68F0[0], D_004F6900[0], pos, dir);
    script_end();
    func_001B79C0(s->handle);
}
