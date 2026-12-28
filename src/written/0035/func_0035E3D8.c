#include "item_anim.h"

void func_00343318(s32, s32);
s32 func_00343328(s32, s128);

void func_0035E3D8(Instance *obj, s128 name) {
    Work work;
    Item *item = &D_00601470[obj->item];
    s32 id;

    mat_copy(work.matrix, obj->matrix);
    id = item->records->entry[obj->index].id;
    work.id = id;
    work.time = obj->time;
    work.flags = 7;
    func_00342D70(&work);
    func_00343318(id, func_00343328(id, name));
}
