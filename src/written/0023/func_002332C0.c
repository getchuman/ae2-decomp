#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 state;
    u8 pad4[0xC];
    s128 scale;
    s128 position;
    f32 unk30;
    s32 picture;
    u8 pad38[8];
} Effect; /* size 0x40 */

typedef struct {
    u8 pad0[0x2700];
    Effect effects[2];
} Dance;

s128 func_0020BE98(s128, s128, s128);
void *func_00224510(s32);
void func_0026A560(Handle, s128);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
Handle func_0026B108(void *);
void func_0026B3B8(Handle, s128);
void func_0026B578(Handle, s128);
void func_0026B5F8(Handle, s128);
void func_0026B630(Handle, f32);
void func_0026B978(Handle, s32);
extern s32 D_0046D810[];
extern s128 D_00518B90[];
extern s128 D_00518BA0[];
extern s32 D_00535248;

void func_002332C0(Dance *self, s32 i) {
    if (self->effects[i].state == 1 && D_00535248 == 0 && D_0046D810[0] == 1) {
        Effect *effect = &self->effects[i];
        Handle handle = func_0026B108(func_00224510(effect->picture));


        func_0026B3B8(handle, effect->position);
        func_0026B578(handle, effect->scale);
        func_0026B5F8(handle, func_0020BE98(D_00518B90[0], D_00518BA0[0], vec_set(3.0f, 3.0f, 0.0f, 0.0f)));
        func_0026A918(handle, 0, vec_set(effect->unk30, 0.0f, 0.0f, 0.0f));
        func_0026B978(handle, 30);
        func_0026A560(handle, vec_set(0.0f, 0.0f, 0.0f, 255.0f));
        func_0026AA20(handle, vec_set(255.0f, 255.0f, 255.0f, 0.0f));
        func_0026B630(handle, 65530.0f);
    }
}
