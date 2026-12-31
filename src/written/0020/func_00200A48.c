#include "common.h"
#include "mmi.h"

/* The names are guesses. */
typedef struct {
    s128 position;
    s128 rotation;
    u8 unk20[0x20];
    f32 unk40;
    f32 unk44;
    s32 id;
    u8 unk4C[8];
    s32 owner;
} Object;

Object *func_00200830(s32, s128, s32);
s32 func_002009B0(Object *);
void func_00200B10(Object *, s128);
void func_00200B30(Object *, f32, f32);

/* Replaces the object by one with another id in the same place. */
Object *func_00200A48(Object *object, s32 id) {
    s32 owner = object->owner;
    s128 position = object->position;
    f32 unk40 = object->unk40;
    f32 unk44 = object->unk44;
    s128 rotation = object->rotation;

    if (object->id == id) {
        return object;
    }
    func_002009B0(object);
    object = func_00200830(owner, position, id);
    func_00200B10(object, rotation);
    func_00200B30(object, unk40, unk44);
    return object;
}
