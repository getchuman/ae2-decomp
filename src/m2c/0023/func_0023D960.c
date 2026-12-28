#include "common.h"

typedef struct {
    s64 id;
    s64 index;
} Handle;

typedef struct {
    Handle items[10];
} Row;

typedef struct {
    u8 unk0[0x850];
    Handle unk850;
    Handle unk860;
    Handle unk870;
    Handle unk880;
    Handle unk890;
    Handle unk8A0;
    Handle unk8B0;
    Handle unk8C0;
    Handle unk8D0;
    Handle unk8E0[3];
    Handle unk910[3];
    Handle unk940;
    Handle unk950;
    Handle unk960;
    Handle unk970;
    Handle unk980[3];
    Handle unk9B0[2];
    Handle unk9D0[2];
    Row unk9F0[2];
    u8 unkB30[0x10];
    u8 unkB40[4];
} Menu;

void func_0022CDD8(void *);
void func_0026B328(Handle *);

static inline void release(Handle *h) {
    func_0026B328(h);
}

void func_0023D960(Menu *self) {
    s32 i;
    s32 j;
    Handle *p;
    Handle *q;

    release(&self->unk850);
    release(&self->unk860);
    release(&self->unk870);
    release(&self->unk880);
    release(&self->unk890);
    release(&self->unk8A0);
    release(&self->unk8B0);
    release(&self->unk8C0);
    release(&self->unk8D0);
    q = self->unk910;
    p = self->unk8E0;
    for (i = 0; i < 3; i++, p++, q++) {
        release(p);
        release(q);
    }
    release(&self->unk940);
    release(&self->unk950);
    release(&self->unk960);
    release(&self->unk970);
    p = self->unk980;
    for (i = 0; i < 3; i++, p++) {
        release(p);
    }
    q = self->unk9D0;
    p = self->unk9B0;
    for (i = 0; i < 2; i++, p++, q++) {
        release(p);
        release(q);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            release(&self->unk9F0[i].items[j]);
        }
    }
    func_0022CDD8(self->unkB40);
}
