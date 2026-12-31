#include "item_anim.h"

void sto_draw(Instance *);

void func_0035E490(Instance *obj) {
    Work work;
    Item *item = &D_00601470[obj->item];
    s32 id;

    mat_copy(work.matrix, obj->matrix);
    id = item->records->entry[obj->index].id;
    work.id = id;
    work.time = obj->time;
    work.flags = 7;
    motion_pose(&work);
    sto_draw(obj);
}
