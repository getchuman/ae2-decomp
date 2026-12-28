#include "common.h"

typedef struct {
    void *owner;
    u8 pad[0x568];
    s32 entries[12];
    s32 pair[2];
    u8 reserved[0x164];
    s32 params[8];
} State;

extern s32 func_0014E7E8(s32);
extern void func_0014E880(State *, s32, s32);
extern s32 func_0013DB00(void *, s32 *);
extern void func_0014E830(State *, s32, s32);

void func_0014E708(State *s) {
    s32 i, result;
    void *owner = s->owner;
    for (i = 0; i < 12; i++) {
        if (func_0014E7E8(i)) {
            func_0014E880(s, i, s->entries[i]);
        }
    }
    if (func_0014E7E8(0)) {
        s->params[6] = s->pair[0];
        result = func_0013DB00(owner, s->params);
        func_0014E830(s, 0, result);
        s->pair[0] = result;
    }
    if (func_0014E7E8(6)) {
        s->params[6] = s->pair[1];
        result = func_0013DB00(owner, s->params);
        func_0014E830(s, 6, result);
        s->pair[1] = result;
    }
}
