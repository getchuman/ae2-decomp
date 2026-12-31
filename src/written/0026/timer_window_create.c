#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"

typedef struct {
    Handle handle;
    s32 unk10;
    s32 unk14;
    s32 unk18[2];
    Handle slots[32];
    u8 unk220[0x20];
    Handle unk240;
    Handle unk250[7];
    Handle unk2C0;
    Handle unk2D0;
    s16 unk2E0;
    s16 unk2E2;
    s32 unk2E4;
    f32 unk2E8;
    s32 unk2EC;
    s32 unk2F0;
    s32 unk2F4;
    s32 unk2F8;
    f32 unk2FC;
    f32 unk300;
    f32 unk304;
    f32 unk308;
    s32 unk30C;
} Gauge;

void window_clear(Handle *);
Handle func_0026BCA8(Gauge *, s32);
void func_0026CA10(Handle *, s128);
void func_0026CA50(Handle *, f32);
void timer_window_set_time(Handle *, f32);
void func_0026CBF0(Handle *, f32);

void timer_window_create(Gauge *self, Handle handle) {
    s32 i;

    self->handle = handle;
    self->unk2E0 = 0;
    self->unk2E2 = 0;
    self->unk2E8 = 128.0f;
    self->unk10 = 0;
    self->unk14 = 0;
    for (i = 0; i < 32; i++) {
        window_clear(&self->slots[i]);
    }
    func_0026CA50(&handle, 1.0f);
    func_0026CBF0(&handle, 0.059f);
    func_0026CA10(&handle, vec_set(0.26f, 0.5f, 0.0f, 0.0f));
    timer_window_set_time(&handle, 0.0f);
    self->unk2F8 = 0;
    self->unk300 = 1.0f;
    self->unk2FC = 1.0f;
    self->unk308 = 1.0f;
    self->unk304 = 1.0f;
    self->unk2F4 = 0;
    self->unk2F0 = 0;
    self->unk2EC = 0;
    self->unk240 = func_0026BCA8(self, 5);
    self->unk2E4 = 0;
    self->unk250[0] = func_0026BCA8(self, 2);
    self->unk250[1] = func_0026BCA8(self, 2);
    self->unk250[2] = func_0026BCA8(self, 2);
    self->unk250[3] = func_0026BCA8(self, 2);
    self->unk250[4] = func_0026BCA8(self, 2);
    self->unk250[5] = func_0026BCA8(self, 2);
    self->unk250[6] = func_0026BCA8(self, 2);
    self->unk2C0 = func_0026BCA8(self, 7);
    self->unk2D0 = func_0026BCA8(self, 8);
    self->unk30C = 1;
}
