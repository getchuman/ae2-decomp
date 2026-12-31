#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

void func_00221A20(s32, s32);
void *func_00224510(s32);
void func_00250728(s32, s32);
void func_0026A560(s32, s128);
void func_0026A5B0(s32, s128, s32);
f32 func_0026A8B0(s32, s128);
Handle func_0026B108(void *);
void func_0026B508(s32);

extern s32 D_004C4580[];
extern s128 D_0051AFF0;

typedef struct {
    s128 unk0;
    s32 unk10;
    s32 unk14[3];
    Handle sprite;
    f32 unk30;
} Item;
void func_002505F0(Item * arg0) {
    Item *self = (Item *) arg0;

    func_00221A20((s32) arg0, 0x40);
    ((Item *) arg0)->unk10 = 0;
    ((Item *) arg0)->unk0 = D_0051AFF0;
    ((Item *) arg0)->sprite = func_0026B108(func_00224510(0x49));
    ((Item *) arg0)->unk30 = 3000.0f;
    func_0026B508((s32) &self->sprite);
    func_0026A560((s32) &self->sprite, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026A8B0((s32) &self->sprite, vec_set(0.015f, 0.015f, 0.0f, 0.0f));
    if (D_004C4580[0] == 2) {
        func_0026A5B0((s32) &self->sprite, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 3);
    }
    func_00250728((s32) arg0, 0);
}
