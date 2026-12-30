#include "common.h"

typedef struct {
    s32 unk0;
    s32 obj;
    u8 pad8[0xE0];
    s64 kind;
    s64 done;
} Watch;
s32 func_00222188(s32);
f32 func_002228F0(s32);
void func_0022DD40(Watch *);
void func_0022EBA8(Watch *);

void func_0022D938(Watch *self) {
    if (self->done == 0) {
        f32 time = func_002228F0(self->obj);

        switch (self->kind) {
        case 0x22:
            if (time > 18.0f) {
                self->done = 1;
            }
            break;
        case 0x10:
            if (time > 14.0f) {
                self->done = 1;
            }
            break;
        }
        if (self->done == 1) {
            func_0022EBA8(self);
            return;
        }
    }
    if (func_00222188(self->obj) == 1) {
        func_0022DD40(self);
        return;
    }
}
