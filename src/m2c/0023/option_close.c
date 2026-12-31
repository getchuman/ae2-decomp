#include "common.h"
#include "version.h"
#include "handle.h"

typedef struct {
    HandleWide items[10];
} Row;

typedef struct {
#ifdef VERSION_SCPS_15025
    u8 unk0[0x840];
    HandleWide unk840;
#else
    u8 unk0[0x850];
#endif
    HandleWide unk850;
    HandleWide unk860;
    HandleWide unk870;
    HandleWide unk880;
    HandleWide unk890;
    HandleWide unk8A0;
    HandleWide unk8B0;
    HandleWide unk8C0;
    HandleWide unk8D0;
    HandleWide unk8E0[3];
    HandleWide unk910[3];
    HandleWide unk940;
    HandleWide unk950;
    HandleWide unk960;
    HandleWide unk970;
    HandleWide unk980[3];
    HandleWide unk9B0[2];
    HandleWide unk9D0[2];
    Row unk9F0[2];
    u8 unkB30[0x10];
    u8 unkB40[4];
} Menu;

void common_sprite_kill(void *);
void window_kill(HandleWide *);

static inline void release(HandleWide *h) {
    window_kill(h);
}

void option_close(Menu *self) {
    s32 i;
    s32 j;
    HandleWide *p;
    HandleWide *q;

#ifdef VERSION_SCPS_15025
    release(&self->unk840);
#endif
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
    common_sprite_kill(self->unkB40);
}
