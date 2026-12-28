#include "item_anim.h"

void func_0035E528(Instance *);

void func_0035E490(Instance *obj) {
    Work work;
    Item *item = &D_00601470[obj->item];
    s32 id;

    mat_copy(work.matrix, obj->matrix);
    id = item->records->entry[obj->index].id;
    work.id = id;
    work.time = obj->time;
    work.flags = 7;
    func_00342D70(&work);
    func_0035E528(obj);
}
